(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.forward*)

(*jclass ForwardData extends Object*)
TYPE
  ForwardData* = POINTER TO ForwardDataDesc;
  ForwardDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PAGE*: Object;
    f_NAME*: Object;
    f_VALUE*: Object;
  END;
VAR
  ForwardData__sinit: BOOLEAN;
  ForwardData__sv_instance*: Object;
PROCEDURE ForwardData__sget_instance*(): Object; BEGIN ForwardData__clinit(); RETURN ForwardData__sv_instance END ForwardData__sget_instance;
PROCEDURE ForwardData__sset_instance*(v: Object): Object; BEGIN ForwardData__clinit(); ForwardData__sv_instance := v; RETURN v END ForwardData__sset_instance;
PROCEDURE ForwardData__clinit*();
BEGIN
    IF ForwardData__sinit THEN RETURN END;
    ForwardData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ForwardData__sv_instance := ForwardData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ForwardData__clinit;
PROCEDURE ForwardData__initFields*(this: ForwardData);
BEGIN
    this.f_PAGE := jr_str("FORWARD_PAGE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("FORWARD_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VALUE := jr_str("FORWARD_VALUE");
    IF jr_exc # NIL THEN RETURN END;
END ForwardData__initFields;
PROCEDURE ForwardData__init_0__p*(this: ForwardData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ForwardData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ForwardData__init_0__p;
PROCEDURE ForwardData__new_0__p*(): Object;
  VAR this: ForwardData;
BEGIN
    ForwardData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ForwardData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ForwardData__new_0__p;
PROCEDURE ForwardData__s_getInstance_0__p*(): Object;
BEGIN
    ForwardData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ForwardData__sget_instance();
    RETURN NIL;
END ForwardData__s_getInstance_0__p;

