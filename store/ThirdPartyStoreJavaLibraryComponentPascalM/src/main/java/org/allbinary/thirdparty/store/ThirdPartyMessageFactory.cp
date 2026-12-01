(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thirdparty.store*)

(*jclass ThirdPartyMessageFactory extends Object*)
TYPE
  ThirdPartyMessageFactory* = POINTER TO ThirdPartyMessageFactoryDesc;
  ThirdPartyMessageFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_AUTHORIZED*: Object;
    f_NOT_AUTHORIZED*: Object;
    f_LINKAGE_ERROR*: Object;
  END;
VAR
  ThirdPartyMessageFactory__sinit: BOOLEAN;
  ThirdPartyMessageFactory__sv_instance*: Object;
PROCEDURE ThirdPartyMessageFactory__sget_instance*(): Object; BEGIN ThirdPartyMessageFactory__clinit(); RETURN ThirdPartyMessageFactory__sv_instance END ThirdPartyMessageFactory__sget_instance;
PROCEDURE ThirdPartyMessageFactory__sset_instance*(v: Object): Object; BEGIN ThirdPartyMessageFactory__clinit(); ThirdPartyMessageFactory__sv_instance := v; RETURN v END ThirdPartyMessageFactory__sset_instance;
PROCEDURE ThirdPartyMessageFactory__clinit*();
BEGIN
    IF ThirdPartyMessageFactory__sinit THEN RETURN END;
    ThirdPartyMessageFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThirdPartyMessageFactory__sv_instance := ThirdPartyMessageFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyMessageFactory__clinit;
PROCEDURE ThirdPartyMessageFactory__initFields*(this: ThirdPartyMessageFactory);
BEGIN
    this.f_AUTHORIZED := jr_str("Authorized");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_AUTHORIZED := jr_str("Not Authorized");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LINKAGE_ERROR := jr_str("Linkage Error");
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyMessageFactory__initFields;
PROCEDURE ThirdPartyMessageFactory__init_0__p*(this: ThirdPartyMessageFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThirdPartyMessageFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyMessageFactory__init_0__p;
PROCEDURE ThirdPartyMessageFactory__new_0__p*(): Object;
  VAR this: ThirdPartyMessageFactory;
BEGIN
    ThirdPartyMessageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThirdPartyMessageFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThirdPartyMessageFactory__new_0__p;
PROCEDURE ThirdPartyMessageFactory__s_getInstance_0__p*(): Object;
BEGIN
    ThirdPartyMessageFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThirdPartyMessageFactory__sget_instance();
    RETURN NIL;
END ThirdPartyMessageFactory__s_getInstance_0__p;

