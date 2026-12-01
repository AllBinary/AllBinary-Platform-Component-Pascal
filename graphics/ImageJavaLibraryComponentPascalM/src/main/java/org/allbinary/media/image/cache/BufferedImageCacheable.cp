(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.cache*)

(*jclass BufferedImageCacheable extends Object implements CacheableInterface*)
TYPE
  BufferedImageCacheable* = POINTER TO BufferedImageCacheableDesc;
  BufferedImageCacheableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_key*: Object;
    f_bufferedImage*: Object;
  END;
VAR
  BufferedImageCacheable__sinit: BOOLEAN;
PROCEDURE BufferedImageCacheable__clinit*();
BEGIN
    IF BufferedImageCacheable__sinit THEN RETURN END;
    BufferedImageCacheable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BufferedImageCacheable__clinit;
PROCEDURE BufferedImageCacheable__initFields*(this: BufferedImageCacheable);
BEGIN
END BufferedImageCacheable__initFields;
PROCEDURE BufferedImageCacheable__init_1__pO*(this: BufferedImageCacheable; l_key: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedImageCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_key := l_key;
        BufferedImageCacheable__u_setBufferedImage_1__hO(this, BufferedImage__new_3__hIII(jm_getWidth_0__h__cBufferedImageInfo(l_key), jm_getHeight_0__h__cBufferedImageInfo(l_key), jm_getType_0__h__cBufferedImageInfo(l_key)));
        IF jr_exc # NIL THEN RETURN END;
END BufferedImageCacheable__init_1__pO;
PROCEDURE BufferedImageCacheable__new_1__pO*(l_key: Object): Object;
  VAR this: BufferedImageCacheable;
BEGIN
    BufferedImageCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedImageCacheable__init_1__pO(this, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedImageCacheable__new_1__pO;
PROCEDURE (VAR this: BufferedImageCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_key;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: BufferedImageCacheableDesc) m_getBufferedImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_bufferedImage;
    RETURN NIL;
END m_getBufferedImage_0__p_rO;
PROCEDURE (VAR this: BufferedImageCacheableDesc) m_setBufferedImage_1__pO_rV*(l_bufferedImage: Object), EXTENSIBLE;
BEGIN
        this.f_bufferedImage := l_bufferedImage;
END m_setBufferedImage_1__pO_rV;
PROCEDURE (VAR this: BufferedImageCacheableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cObject(BufferedImageCacheable__u_getKey_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

