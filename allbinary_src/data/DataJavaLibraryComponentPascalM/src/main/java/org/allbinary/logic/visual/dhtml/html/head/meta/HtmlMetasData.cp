(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.head.meta*)

(*jclass HtmlMetasData extends Object*)
TYPE
  HtmlMetasData* = POINTER TO HtmlMetasDataDesc;
  HtmlMetasDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  HtmlMetasData__sinit: BOOLEAN;
  HtmlMetasData__sv_instance*: Object;
PROCEDURE HtmlMetasData__sget_instance*(): Object; BEGIN HtmlMetasData__clinit(); RETURN HtmlMetasData__sv_instance END HtmlMetasData__sget_instance;
PROCEDURE HtmlMetasData__sset_instance*(v: Object): Object; BEGIN HtmlMetasData__clinit(); HtmlMetasData__sv_instance := v; RETURN v END HtmlMetasData__sset_instance;
PROCEDURE HtmlMetasData__clinit*();
BEGIN
    IF HtmlMetasData__sinit THEN RETURN END;
    HtmlMetasData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetasData__sv_instance := HtmlMetasData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetasData__clinit;
PROCEDURE HtmlMetasData__initFields*(this: HtmlMetasData);
BEGIN
    this.f_NAME := jr_str("HTMLMETAS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetasData__initFields;
PROCEDURE HtmlMetasData__init_0__p*(this: HtmlMetasData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetasData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetasData__init_0__p;
PROCEDURE HtmlMetasData__new_0__p*(): Object;
  VAR this: HtmlMetasData;
BEGIN
    HtmlMetasData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlMetasData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlMetasData__new_0__p;
PROCEDURE HtmlMetasData__s_getInstance_0__p*(): Object;
BEGIN
    HtmlMetasData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HtmlMetasData__sget_instance();
    RETURN NIL;
END HtmlMetasData__s_getInstance_0__p;

