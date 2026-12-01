(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass MathData extends Object*)
TYPE
  MathData* = POINTER TO MathDataDesc;
  MathDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EQUALS*: Object;
    f_PLUS*: Object;
    f_GREATER_THAN*: Object;
    f_MINUS*: Object;
    f_DIVIDE*: Object;
    f_MULTIPLY*: Object;
  END;
VAR
  MathData__sinit: BOOLEAN;
  MathData__sv_instance*: Object;
PROCEDURE MathData__sget_instance*(): Object; BEGIN MathData__clinit(); RETURN MathData__sv_instance END MathData__sget_instance;
PROCEDURE MathData__sset_instance*(v: Object): Object; BEGIN MathData__clinit(); MathData__sv_instance := v; RETURN v END MathData__sset_instance;
PROCEDURE MathData__clinit*();
BEGIN
    IF MathData__sinit THEN RETURN END;
    MathData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MathData__sv_instance := MathData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MathData__clinit;
PROCEDURE MathData__initFields*(this: MathData);
BEGIN
    this.f_PLUS := jr_str("+");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GREATER_THAN := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
END MathData__initFields;
PROCEDURE MathData__s_getInstance_0__p*(): Object;
BEGIN
    MathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MathData__sget_instance();
    RETURN NIL;
END MathData__s_getInstance_0__p;
PROCEDURE MathData__init_0__p*(this: MathData);
  VAR
    l_commonSeps: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MathData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_EQUALS := jgetf_EQUALS__cCommonSeps(l_commonSeps);
        IF jr_exc # NIL THEN RETURN END;
        this.f_MINUS := jgetf_DASH__cCommonSeps(l_commonSeps);
        IF jr_exc # NIL THEN RETURN END;
        this.f_DIVIDE := jgetf_FORWARD_SLASH__cCommonSeps(l_commonSeps);
        IF jr_exc # NIL THEN RETURN END;
        this.f_MULTIPLY := jgetf_STAR__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END MathData__init_0__p;
PROCEDURE MathData__new_0__p*(): Object;
  VAR this: MathData;
BEGIN
    MathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MathData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MathData__new_0__p;

