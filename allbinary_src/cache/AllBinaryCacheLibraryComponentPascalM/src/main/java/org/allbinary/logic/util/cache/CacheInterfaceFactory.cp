(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass CacheInterfaceFactory extends Object*)
TYPE
  CacheInterfaceFactory* = POINTER TO CacheInterfaceFactoryDesc;
  CacheInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CacheInterfaceFactory__sinit: BOOLEAN;
PROCEDURE CacheInterfaceFactory__clinit*();
BEGIN
    IF CacheInterfaceFactory__sinit THEN RETURN END;
    CacheInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CacheInterfaceFactory__clinit;
PROCEDURE CacheInterfaceFactory__initFields*(this: CacheInterfaceFactory);
BEGIN
END CacheInterfaceFactory__initFields;
PROCEDURE CacheInterfaceFactory__init_0__p*(this: CacheInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CacheInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CacheInterfaceFactory__init_0__p;
PROCEDURE CacheInterfaceFactory__new_0__p*(): Object;
  VAR this: CacheInterfaceFactory;
BEGIN
    CacheInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CacheInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CacheInterfaceFactory__new_0__p;
PROCEDURE CacheInterfaceFactory__s_getInstance_2__pOO*(l_cacheType: Object; l_cachePolicy: Object): Object;
BEGIN
    CacheInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("No such "), jm_toString_0__h__cCacheType(l_cacheType))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END CacheInterfaceFactory__s_getInstance_2__pOO;

