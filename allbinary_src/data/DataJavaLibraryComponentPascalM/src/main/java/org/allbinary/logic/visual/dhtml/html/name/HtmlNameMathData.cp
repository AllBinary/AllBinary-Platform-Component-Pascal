(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.name*)

(*jclass HtmlNameMathData extends Object*)
TYPE
  HtmlNameMathData* = POINTER TO HtmlNameMathDataDesc;
  HtmlNameMathDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EQUALS*: Object;
    f_PLUS*: Object;
    f_MINUS*: Object;
    f_DIVIDE*: Object;
    f_MULTIPLY*: Object;
  END;
VAR
  HtmlNameMathData__sinit: BOOLEAN;
  HtmlNameMathData__sv_instance*: Object;
PROCEDURE HtmlNameMathData__sget_instance*(): Object; BEGIN HtmlNameMathData__clinit(); RETURN HtmlNameMathData__sv_instance END HtmlNameMathData__sget_instance;
PROCEDURE HtmlNameMathData__sset_instance*(v: Object): Object; BEGIN HtmlNameMathData__clinit(); HtmlNameMathData__sv_instance := v; RETURN v END HtmlNameMathData__sset_instance;
PROCEDURE HtmlNameMathData__clinit*();
BEGIN
    IF HtmlNameMathData__sinit THEN RETURN END;
    HtmlNameMathData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HtmlNameMathData__sv_instance := HtmlNameMathData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HtmlNameMathData__clinit;
PROCEDURE HtmlNameMathData__initFields*(this: HtmlNameMathData);
BEGIN
    this.f_EQUALS := jr_str("_EQUALS_");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PLUS := jr_str("_PLUS_");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINUS := jr_str("_MINUS_");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DIVIDE := jr_str("_DIVIDE_");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MULTIPLY := jr_str("_MULTIPLY_");
    IF jr_exc # NIL THEN RETURN END;
END HtmlNameMathData__initFields;
PROCEDURE HtmlNameMathData__s_getInstance_0__p*(): Object;
BEGIN
    HtmlNameMathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HtmlNameMathData__sget_instance();
    RETURN NIL;
END HtmlNameMathData__s_getInstance_0__p;
PROCEDURE HtmlNameMathData__init_0__p*(this: HtmlNameMathData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlNameMathData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlNameMathData__init_0__p;
PROCEDURE HtmlNameMathData__new_0__p*(): Object;
  VAR this: HtmlNameMathData;
BEGIN
    HtmlNameMathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlNameMathData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlNameMathData__new_0__p;

