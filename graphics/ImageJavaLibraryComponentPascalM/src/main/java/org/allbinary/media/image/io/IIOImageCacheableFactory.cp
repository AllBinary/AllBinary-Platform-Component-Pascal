(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.io*)

(*jclass IIOImageCacheableFactory extends Object implements CacheableInterfaceFactoryInterface*)
TYPE
  IIOImageCacheableFactory* = POINTER TO IIOImageCacheableFactoryDesc;
  IIOImageCacheableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  IIOImageCacheableFactory__sinit: BOOLEAN;
PROCEDURE IIOImageCacheableFactory__clinit*();
BEGIN
    IF IIOImageCacheableFactory__sinit THEN RETURN END;
    IIOImageCacheableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IIOImageCacheableFactory__clinit;
PROCEDURE IIOImageCacheableFactory__initFields*(this: IIOImageCacheableFactory);
BEGIN
END IIOImageCacheableFactory__initFields;
PROCEDURE IIOImageCacheableFactory__init_0__p*(this: IIOImageCacheableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IIOImageCacheableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IIOImageCacheableFactory__init_0__p;
PROCEDURE IIOImageCacheableFactory__new_0__p*(): Object;
  VAR this: IIOImageCacheableFactory;
BEGIN
    IIOImageCacheableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IIOImageCacheableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IIOImageCacheableFactory__new_0__p;
PROCEDURE (VAR this: IIOImageCacheableFactoryDesc) m_getInstance_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN IIOImageCacheable__new_1__hT(jcast_String(l_key));
    RETURN NIL;
END m_getInstance_1__pO_rO;

