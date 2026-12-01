(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass AutomaticCacheInterfaceFactory extends Object*)
TYPE
  AutomaticCacheInterfaceFactory* = POINTER TO AutomaticCacheInterfaceFactoryDesc;
  AutomaticCacheInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AutomaticCacheInterfaceFactory__sinit: BOOLEAN;
PROCEDURE AutomaticCacheInterfaceFactory__clinit*();
BEGIN
    IF AutomaticCacheInterfaceFactory__sinit THEN RETURN END;
    AutomaticCacheInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AutomaticCacheInterfaceFactory__clinit;
PROCEDURE AutomaticCacheInterfaceFactory__initFields*(this: AutomaticCacheInterfaceFactory);
BEGIN
END AutomaticCacheInterfaceFactory__initFields;
PROCEDURE AutomaticCacheInterfaceFactory__init_0__p*(this: AutomaticCacheInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AutomaticCacheInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AutomaticCacheInterfaceFactory__init_0__p;
PROCEDURE AutomaticCacheInterfaceFactory__new_0__p*(): Object;
  VAR this: AutomaticCacheInterfaceFactory;
BEGIN
    AutomaticCacheInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AutomaticCacheInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AutomaticCacheInterfaceFactory__new_0__p;
PROCEDURE AutomaticCacheInterfaceFactory__s_getInstance_3__pOOO*(l_cacheableInterfaceFactoryInterface: Object; l_cacheType: Object; l_cachePolicy: Object): Object;
BEGIN
    AutomaticCacheInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("No such "), jm_toString_0__h__cCacheType(l_cacheType))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END AutomaticCacheInterfaceFactory__s_getInstance_3__pOOO;

