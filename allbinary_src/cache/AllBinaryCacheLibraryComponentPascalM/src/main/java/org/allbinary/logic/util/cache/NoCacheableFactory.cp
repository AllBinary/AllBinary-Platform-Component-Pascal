(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass NoCacheableFactory extends Object implements CacheableInterfaceFactoryInterface*)
TYPE
  NoCacheableFactory* = POINTER TO NoCacheableFactoryDesc;
  NoCacheableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoCacheableFactory__sinit: BOOLEAN;
PROCEDURE NoCacheableFactory__clinit*();
BEGIN
    IF NoCacheableFactory__sinit THEN RETURN END;
    NoCacheableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoCacheableFactory__clinit;
PROCEDURE NoCacheableFactory__initFields*(this: NoCacheableFactory);
BEGIN
END NoCacheableFactory__initFields;
PROCEDURE NoCacheableFactory__init_0__p*(this: NoCacheableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoCacheableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoCacheableFactory__init_0__p;
PROCEDURE NoCacheableFactory__new_0__p*(): Object;
  VAR this: NoCacheableFactory;
BEGIN
    NoCacheableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoCacheableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoCacheableFactory__new_0__p;
PROCEDURE (VAR this: NoCacheableFactoryDesc) m_getInstance_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("This Factory Does Not")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

