(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront*)

(*jclass StoreFrontsData extends Object*)
TYPE
  StoreFrontsData* = POINTER TO StoreFrontsDataDesc;
  StoreFrontsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TYPE*: Object;
    f_RETAIL*: Object;
    f_SUBSCRIPTION*: Object;
    f_AUCTION*: Object;
    f_NEWS*: Object;
    f_BLOG*: Object;
    f_FORUM*: Object;
  END;
VAR
  StoreFrontsData__sinit: BOOLEAN;
  StoreFrontsData__sv_instance*: Object;
PROCEDURE StoreFrontsData__sget_instance*(): Object; BEGIN StoreFrontsData__clinit(); RETURN StoreFrontsData__sv_instance END StoreFrontsData__sget_instance;
PROCEDURE StoreFrontsData__sset_instance*(v: Object): Object; BEGIN StoreFrontsData__clinit(); StoreFrontsData__sv_instance := v; RETURN v END StoreFrontsData__sset_instance;
PROCEDURE StoreFrontsData__clinit*();
BEGIN
    IF StoreFrontsData__sinit THEN RETURN END;
    StoreFrontsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsData__sv_instance := StoreFrontsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsData__clinit;
PROCEDURE StoreFrontsData__initFields*(this: StoreFrontsData);
BEGIN
    this.f_TYPE := jr_str("STOREFRONTS_TYPE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RETAIL := jr_str("STOREFRONTS_RETAIL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SUBSCRIPTION := jr_str("STOREFRONTS_SUBSCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_AUCTION := jr_str("STOREFRONTS_AUCTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEWS := jr_str("STOREFRONTS_NEWS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BLOG := jr_str("STOREFRONTS_BLOG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FORUM := jr_str("STOREFRONTS_FORUM");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsData__initFields;
PROCEDURE StoreFrontsData__init_0__p*(this: StoreFrontsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsData__init_0__p;
PROCEDURE StoreFrontsData__new_0__p*(): Object;
  VAR this: StoreFrontsData;
BEGIN
    StoreFrontsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsData__new_0__p;
PROCEDURE StoreFrontsData__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontsData__sget_instance();
    RETURN NIL;
END StoreFrontsData__s_getInstance_0__p;

