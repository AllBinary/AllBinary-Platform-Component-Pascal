(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass ItemFactoryUnused extends Object*)
TYPE
  ItemFactoryUnused* = POINTER TO ItemFactoryUnusedDesc;
  ItemFactoryUnusedDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ItemFactoryUnused__sinit: BOOLEAN;
PROCEDURE ItemFactoryUnused__clinit*();
BEGIN
    IF ItemFactoryUnused__sinit THEN RETURN END;
    ItemFactoryUnused__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ItemFactoryUnused__clinit;
PROCEDURE ItemFactoryUnused__initFields*(this: ItemFactoryUnused);
BEGIN
END ItemFactoryUnused__initFields;
PROCEDURE ItemFactoryUnused__init_0__p*(this: ItemFactoryUnused);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemFactoryUnused__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemFactoryUnused__init_0__p;
PROCEDURE ItemFactoryUnused__new_0__p*(): Object;
  VAR this: ItemFactoryUnused;
BEGIN
    ItemFactoryUnused__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemFactoryUnused__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemFactoryUnused__new_0__p;
PROCEDURE ItemFactoryUnused__s_getInstance_1__pO*(l_hashMap: Object): Object;
BEGIN
    ItemFactoryUnused__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TableMappingInterface(Item__new_1__hO(l_hashMap));
    RETURN NIL;
END ItemFactoryUnused__s_getInstance_1__pO;
PROCEDURE ItemFactoryUnused__s_getInstance_1__pO*(l_request: Object): Object;
BEGIN
    ItemFactoryUnused__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TableMappingInterface(Item__new_1__hO(jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_request))));
    RETURN NIL;
END ItemFactoryUnused__s_getInstance_1__pO;

