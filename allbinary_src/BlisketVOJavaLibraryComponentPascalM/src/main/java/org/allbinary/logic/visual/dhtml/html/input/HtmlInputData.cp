(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlInputData extends Object*)
TYPE
  HtmlInputData* = POINTER TO HtmlInputDataDesc;
  HtmlInputDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TEXT*: Object;
    f_RADIO*: Object;
    f_CHECKBOX*: Object;
    f_HIDDEN*: Object;
    f_IMAGE*: Object;
    f_PASSWORD*: Object;
    f_RESET*: Object;
    f_SUBMIT*: Object;
    f_TYPES*: JObjArray;
  END;
VAR
  HtmlInputData__sinit: BOOLEAN;
  HtmlInputData__sv_instance*: Object;
PROCEDURE HtmlInputData__sget_instance*(): Object; BEGIN HtmlInputData__clinit(); RETURN HtmlInputData__sv_instance END HtmlInputData__sget_instance;
PROCEDURE HtmlInputData__sset_instance*(v: Object): Object; BEGIN HtmlInputData__clinit(); HtmlInputData__sv_instance := v; RETURN v END HtmlInputData__sset_instance;
PROCEDURE HtmlInputData__clinit*();
BEGIN
    IF HtmlInputData__sinit THEN RETURN END;
    HtmlInputData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HtmlInputData__sv_instance := HtmlInputData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HtmlInputData__clinit;
PROCEDURE HtmlInputData__initFields*(this: HtmlInputData);
BEGIN
    this.f_TEXT := jr_str("text");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RADIO := jr_str("radio");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CHECKBOX := jr_str("checkbox");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HIDDEN := jr_str("hidden");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE := jr_str("image");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PASSWORD := jr_str("password");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESET := jr_str("reset");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SUBMIT := jr_str("submit");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TYPES := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(9), 0, this.f_TEXT), 1, this.f_RADIO), 2, this.f_CHECKBOX), 3, this.f_HIDDEN), 4, this.f_IMAGE), 5, this.f_PASSWORD), 6, this.f_RADIO), 7, this.f_RESET), 8, this.f_SUBMIT);
    IF jr_exc # NIL THEN RETURN END;
END HtmlInputData__initFields;
PROCEDURE HtmlInputData__init_0__p*(this: HtmlInputData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlInputData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlInputData__init_0__p;
PROCEDURE HtmlInputData__new_0__p*(): Object;
  VAR this: HtmlInputData;
BEGIN
    HtmlInputData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlInputData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlInputData__new_0__p;
PROCEDURE HtmlInputData__s_getInstance_0__p*(): Object;
BEGIN
    HtmlInputData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HtmlInputData__sget_instance();
    RETURN NIL;
END HtmlInputData__s_getInstance_0__p;

