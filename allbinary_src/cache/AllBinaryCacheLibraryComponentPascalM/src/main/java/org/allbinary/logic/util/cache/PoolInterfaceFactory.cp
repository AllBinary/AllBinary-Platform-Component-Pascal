(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass PoolInterfaceFactory extends Object*)
TYPE
  PoolInterfaceFactory* = POINTER TO PoolInterfaceFactoryDesc;
  PoolInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PoolInterfaceFactory__sinit: BOOLEAN;
PROCEDURE PoolInterfaceFactory__clinit*();
BEGIN
    IF PoolInterfaceFactory__sinit THEN RETURN END;
    PoolInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PoolInterfaceFactory__clinit;
PROCEDURE PoolInterfaceFactory__initFields*(this: PoolInterfaceFactory);
BEGIN
END PoolInterfaceFactory__initFields;
PROCEDURE PoolInterfaceFactory__init_0__p*(this: PoolInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PoolInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PoolInterfaceFactory__init_0__p;
PROCEDURE PoolInterfaceFactory__new_0__p*(): Object;
  VAR this: PoolInterfaceFactory;
BEGIN
    PoolInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PoolInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PoolInterfaceFactory__new_0__p;
PROCEDURE PoolInterfaceFactory__s_getInstance_3__pOOO*(l_cacheableInterfaceFactoryInterface: Object; l_poolType: Object; l_cachePolicy: Object): Object;
BEGIN
    PoolInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such PoolType: "), jm_toString_0__h__cPoolType(l_poolType))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END PoolInterfaceFactory__s_getInstance_3__pOOO;

