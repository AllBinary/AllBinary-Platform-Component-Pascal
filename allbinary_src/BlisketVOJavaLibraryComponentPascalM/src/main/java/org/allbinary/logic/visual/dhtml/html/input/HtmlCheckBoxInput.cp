(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlCheckBoxInput extends Object*)
TYPE
  HtmlCheckBoxInput* = POINTER TO HtmlCheckBoxInputDesc;
  HtmlCheckBoxInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HtmlCheckBoxInput__sinit: BOOLEAN;
PROCEDURE HtmlCheckBoxInput__clinit*();
BEGIN
    IF HtmlCheckBoxInput__sinit THEN RETURN END;
    HtmlCheckBoxInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlCheckBoxInput__clinit;
PROCEDURE HtmlCheckBoxInput__initFields*(this: HtmlCheckBoxInput);
BEGIN
END HtmlCheckBoxInput__initFields;
PROCEDURE HtmlCheckBoxInput__init_0__p*(this: HtmlCheckBoxInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlCheckBoxInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlCheckBoxInput__init_0__p;
PROCEDURE HtmlCheckBoxInput__new_0__p*(): Object;
  VAR this: HtmlCheckBoxInput;
BEGIN
    HtmlCheckBoxInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlCheckBoxInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlCheckBoxInput__new_0__p;

