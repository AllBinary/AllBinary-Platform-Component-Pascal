(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.cache*)

(*jclass BufferedImageCacheableFactory extends Object implements CacheableInterfaceFactoryInterface*)
TYPE
  BufferedImageCacheableFactory* = POINTER TO BufferedImageCacheableFactoryDesc;
  BufferedImageCacheableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BufferedImageCacheableFactory__sinit: BOOLEAN;
PROCEDURE BufferedImageCacheableFactory__clinit*();
BEGIN
    IF BufferedImageCacheableFactory__sinit THEN RETURN END;
    BufferedImageCacheableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BufferedImageCacheableFactory__clinit;
PROCEDURE BufferedImageCacheableFactory__initFields*(this: BufferedImageCacheableFactory);
BEGIN
END BufferedImageCacheableFactory__initFields;
PROCEDURE BufferedImageCacheableFactory__init_0__p*(this: BufferedImageCacheableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedImageCacheableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BufferedImageCacheableFactory__init_0__p;
PROCEDURE BufferedImageCacheableFactory__new_0__p*(): Object;
  VAR this: BufferedImageCacheableFactory;
BEGIN
    BufferedImageCacheableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedImageCacheableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedImageCacheableFactory__new_0__p;
PROCEDURE (VAR this: BufferedImageCacheableFactoryDesc) m_getInstance_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BufferedImageCacheable__new_1__hO(jcast_BufferedImageInfo(l_key));
    RETURN NIL;
END m_getInstance_1__pO_rO;

