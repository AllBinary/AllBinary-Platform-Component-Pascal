(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thirdparty.store*)

(*jclass ThirdPartyStoreFactory extends Object*)
TYPE
  ThirdPartyStoreFactory* = POINTER TO ThirdPartyStoreFactoryDesc;
  ThirdPartyStoreFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ThirdPartyStoreFactory__sinit: BOOLEAN;
  ThirdPartyStoreFactory__sv_instance*: Object;
PROCEDURE ThirdPartyStoreFactory__sget_instance*(): Object; BEGIN ThirdPartyStoreFactory__clinit(); RETURN ThirdPartyStoreFactory__sv_instance END ThirdPartyStoreFactory__sget_instance;
PROCEDURE ThirdPartyStoreFactory__sset_instance*(v: Object): Object; BEGIN ThirdPartyStoreFactory__clinit(); ThirdPartyStoreFactory__sv_instance := v; RETURN v END ThirdPartyStoreFactory__sset_instance;
PROCEDURE ThirdPartyStoreFactory__clinit*();
BEGIN
    IF ThirdPartyStoreFactory__sinit THEN RETURN END;
    ThirdPartyStoreFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThirdPartyStoreFactory__sv_instance := NoThirdPartyStore__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyStoreFactory__clinit;
PROCEDURE ThirdPartyStoreFactory__initFields*(this: ThirdPartyStoreFactory);
BEGIN
END ThirdPartyStoreFactory__initFields;
PROCEDURE ThirdPartyStoreFactory__s_getInstance_0__p*(): Object;
BEGIN
    ThirdPartyStoreFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThirdPartyStoreFactory__sget_instance();
    RETURN NIL;
END ThirdPartyStoreFactory__s_getInstance_0__p;
PROCEDURE ThirdPartyStoreFactory__init_0__p*(this: ThirdPartyStoreFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThirdPartyStoreFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyStoreFactory__init_0__p;
PROCEDURE ThirdPartyStoreFactory__new_0__p*(): Object;
  VAR this: ThirdPartyStoreFactory;
BEGIN
    ThirdPartyStoreFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThirdPartyStoreFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThirdPartyStoreFactory__new_0__p;

