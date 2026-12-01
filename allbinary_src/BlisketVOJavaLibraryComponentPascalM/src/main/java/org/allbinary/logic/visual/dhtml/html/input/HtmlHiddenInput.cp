(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlHiddenInput extends Object*)
TYPE
  HtmlHiddenInput* = POINTER TO HtmlHiddenInputDesc;
  HtmlHiddenInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HtmlHiddenInput__sinit: BOOLEAN;
PROCEDURE HtmlHiddenInput__clinit*();
BEGIN
    IF HtmlHiddenInput__sinit THEN RETURN END;
    HtmlHiddenInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlHiddenInput__clinit;
PROCEDURE HtmlHiddenInput__initFields*(this: HtmlHiddenInput);
BEGIN
END HtmlHiddenInput__initFields;
PROCEDURE HtmlHiddenInput__init_0__p*(this: HtmlHiddenInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlHiddenInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlHiddenInput__init_0__p;
PROCEDURE HtmlHiddenInput__new_0__p*(): Object;
  VAR this: HtmlHiddenInput;
BEGIN
    HtmlHiddenInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlHiddenInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlHiddenInput__new_0__p;

