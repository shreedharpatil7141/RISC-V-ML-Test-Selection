function hex=s16_4_sha_file(path,canonicalText)
if nargin<2, canonicalText=false; end
fid=fopen(path,'rb'); if fid<0, error('Stage16:HashOpen','Cannot open input for hash: %s',path); end
c=onCleanup(@()fclose(fid)); bytes=fread(fid,inf,'*uint8')';
if canonicalText
    text=native2unicode(bytes,'UTF-8'); text=strrep(strrep(text,sprintf('\r\n'),sprintf('\n')),sprintf('\r'),sprintf('\n'));
    bytes=uint8(unicode2native(text,'UTF-8'));
end
md=java.security.MessageDigest.getInstance('SHA-256'); md.update(bytes);
hex=lower(reshape(dec2hex(typecast(md.digest(),'uint8'),2).',1,[]));
end
