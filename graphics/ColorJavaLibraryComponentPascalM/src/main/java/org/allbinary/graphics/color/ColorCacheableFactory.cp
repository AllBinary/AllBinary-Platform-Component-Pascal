(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorCacheableFactory extends Object implements CacheableInterfaceFactoryInterface*)
TYPE
  ColorCacheableFactory* = POINTER TO ColorCacheableFactoryDesc;
  ColorCacheableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ColorCacheableFactory__sinit: BOOLEAN;
PROCEDURE ColorCacheableFactory__clinit*();
BEGIN
    IF ColorCacheableFactory__sinit THEN RETURN END;
    ColorCacheableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorCacheableFactory__clinit;
PROCEDURE ColorCacheableFactory__initFields*(this: ColorCacheableFactory);
BEGIN
END ColorCacheableFactory__initFields;
PROCEDURE ColorCacheableFactory__init_0__p*(this: ColorCacheableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorCacheableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorCacheableFactory__init_0__p;
PROCEDURE ColorCacheableFactory__new_0__p*(): Object;
  VAR this: ColorCacheableFactory;
BEGIN
    ColorCacheableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorCacheableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorCacheableFactory__new_0__p;
PROCEDURE (VAR this: ColorCacheableFactoryDesc) m_getInstance_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ColorCacheable__new_1__hO(l_key);
    RETURN NIL;
END m_getInstance_1__pO_rO;

