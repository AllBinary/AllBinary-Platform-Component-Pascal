(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.path*)

(*jclass AbPathData extends Object*)
TYPE
  AbPathData* = POINTER TO AbPathDataDesc;
  AbPathDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EXTENSION_SEP*: Object;
    f_SEPARATORCHAR*: INTEGER;
    f_SEPARATOR*: Object;
  END;
VAR
  AbPathData__sinit: BOOLEAN;
  AbPathData__sv_instance*: Object;
PROCEDURE AbPathData__sget_instance*(): Object; BEGIN AbPathData__clinit(); RETURN AbPathData__sv_instance END AbPathData__sget_instance;
PROCEDURE AbPathData__sset_instance*(v: Object): Object; BEGIN AbPathData__clinit(); AbPathData__sv_instance := v; RETURN v END AbPathData__sset_instance;
PROCEDURE AbPathData__clinit*();
BEGIN
    IF AbPathData__sinit THEN RETURN END;
    AbPathData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbPathData__sv_instance := AbPathData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbPathData__clinit;
PROCEDURE AbPathData__initFields*(this: AbPathData);
BEGIN
    this.f_EXTENSION_SEP := jgetf_PERIOD__cCommonSeps(CommonSeps__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_SEPARATORCHAR := 47;
    this.f_SEPARATOR := jgetf_FORWARD_SLASH__cCommonSeps(CommonSeps__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AbPathData__initFields;
PROCEDURE AbPathData__s_getInstance_0__p*(): Object;
BEGIN
    AbPathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbPathData__sget_instance();
    RETURN NIL;
END AbPathData__s_getInstance_0__p;
PROCEDURE AbPathData__init_0__p*(this: AbPathData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbPathData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbPathData__init_0__p;
PROCEDURE AbPathData__new_0__p*(): Object;
  VAR this: AbPathData;
BEGIN
    AbPathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbPathData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbPathData__new_0__p;

