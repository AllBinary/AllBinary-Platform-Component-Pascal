(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.io*)

(*jclass IIOImageCacheable extends Object implements CacheableInterface*)
TYPE
  IIOImageCacheable* = POINTER TO IIOImageCacheableDesc;
  IIOImageCacheableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_key*: Object;
    f_iioImage*: Object;
  END;
VAR
  IIOImageCacheable__sinit: BOOLEAN;
PROCEDURE IIOImageCacheable__clinit*();
BEGIN
    IF IIOImageCacheable__sinit THEN RETURN END;
    IIOImageCacheable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IIOImageCacheable__clinit;
PROCEDURE IIOImageCacheable__initFields*(this: IIOImageCacheable);
BEGIN
END IIOImageCacheable__initFields;
PROCEDURE IIOImageCacheable__init_1__pT*(this: IIOImageCacheable; l_key: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IIOImageCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_key := l_key;
END IIOImageCacheable__init_1__pT;
PROCEDURE IIOImageCacheable__new_1__pT*(l_key: Object): Object;
  VAR this: IIOImageCacheable;
BEGIN
    IIOImageCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IIOImageCacheable__init_1__pT(this, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IIOImageCacheable__new_1__pT;
PROCEDURE (VAR this: IIOImageCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_key;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: IIOImageCacheableDesc) m_setBufferedImage_1__pO_rV*(l_bufferedImage: Object), EXTENSIBLE;
BEGIN
        IIOImageCacheable__u_setIioImage_1__hO(this.jself, IIOImage__new_3__hONN(l_bufferedImage, NIL, NIL));
        IF jr_exc # NIL THEN RETURN END;
END m_setBufferedImage_1__pO_rV;
PROCEDURE (VAR this: IIOImageCacheableDesc) m_getIioImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_iioImage;
    RETURN NIL;
END m_getIioImage_0__p_rO;
PROCEDURE (VAR this: IIOImageCacheableDesc) m_setIioImage_1__pO_rV*(l_iioImage: Object), EXTENSIBLE;
BEGIN
        this.f_iioImage := l_iioImage;
END m_setIioImage_1__pO_rV;
PROCEDURE (VAR this: IIOImageCacheableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Reusable IIOImage"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

