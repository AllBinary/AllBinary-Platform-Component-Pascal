(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass CachePolicyFactory extends Object*)
TYPE
  CachePolicyFactory* = POINTER TO CachePolicyFactoryDesc;
  CachePolicyFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_MAX_TIME_THOUSAND_MAX*: Object;
    f_THIRTY_MINUTES_TEN_THOUSAND_MAX*: Object;
    f_THIRTY_MINUTES_FIFTY_THOUSAND_MAX*: Object;
    f_ONE_MINUTE_FIVE_MAX*: Object;
    f_ONE_MINUTE_TEN_MAX*: Object;
    f_ONE_MINUTE_ONE_HUNDRED_MAX*: Object;
  END;
VAR
  CachePolicyFactory__sinit: BOOLEAN;
  CachePolicyFactory__sv_instance*: Object;
PROCEDURE CachePolicyFactory__sget_instance*(): Object; BEGIN CachePolicyFactory__clinit(); RETURN CachePolicyFactory__sv_instance END CachePolicyFactory__sget_instance;
PROCEDURE CachePolicyFactory__sset_instance*(v: Object): Object; BEGIN CachePolicyFactory__clinit(); CachePolicyFactory__sv_instance := v; RETURN v END CachePolicyFactory__sset_instance;
PROCEDURE CachePolicyFactory__clinit*();
BEGIN
    IF CachePolicyFactory__sinit THEN RETURN END;
    CachePolicyFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CachePolicyFactory__sv_instance := CachePolicyFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CachePolicyFactory__clinit;
PROCEDURE CachePolicyFactory__initFields*(this: CachePolicyFactory);
BEGIN
    this.f_NAME := jr_str("lru");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX_TIME_THOUSAND_MAX := CachePolicy__new_3__hTJI(this.f_NAME, Long__sget_MAX_VALUE(), 1000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_THIRTY_MINUTES_TEN_THOUSAND_MAX := CachePolicy__new_3__hTII(this.f_NAME, ((1000 * 60) * 30), 10000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_THIRTY_MINUTES_FIFTY_THOUSAND_MAX := CachePolicy__new_3__hTII(this.f_NAME, ((1000 * 60) * 30), 100000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE_MINUTE_FIVE_MAX := CachePolicy__new_3__hTII(this.f_NAME, ((1000 * 60) * 1), 5);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE_MINUTE_TEN_MAX := CachePolicy__new_3__hTII(this.f_NAME, ((1000 * 60) * 1), 10);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE_MINUTE_ONE_HUNDRED_MAX := CachePolicy__new_3__hTII(this.f_NAME, ((1000 * 60) * 1), 100);
    IF jr_exc # NIL THEN RETURN END;
END CachePolicyFactory__initFields;
PROCEDURE CachePolicyFactory__init_0__p*(this: CachePolicyFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CachePolicyFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CachePolicyFactory__init_0__p;
PROCEDURE CachePolicyFactory__new_0__p*(): Object;
  VAR this: CachePolicyFactory;
BEGIN
    CachePolicyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CachePolicyFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CachePolicyFactory__new_0__p;
PROCEDURE CachePolicyFactory__s_getInstance_0__p*(): Object;
BEGIN
    CachePolicyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CachePolicyFactory__sget_instance();
    RETURN NIL;
END CachePolicyFactory__s_getInstance_0__p;

