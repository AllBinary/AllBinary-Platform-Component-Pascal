(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlResetInput extends Object*)
TYPE
  HtmlResetInput* = POINTER TO HtmlResetInputDesc;
  HtmlResetInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HtmlResetInput__sinit: BOOLEAN;
PROCEDURE HtmlResetInput__clinit*();
BEGIN
    IF HtmlResetInput__sinit THEN RETURN END;
    HtmlResetInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlResetInput__clinit;
PROCEDURE HtmlResetInput__initFields*(this: HtmlResetInput);
BEGIN
END HtmlResetInput__initFields;
PROCEDURE HtmlResetInput__init_0__p*(this: HtmlResetInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlResetInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlResetInput__init_0__p;
PROCEDURE HtmlResetInput__new_0__p*(): Object;
  VAR this: HtmlResetInput;
BEGIN
    HtmlResetInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlResetInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlResetInput__new_0__p;

