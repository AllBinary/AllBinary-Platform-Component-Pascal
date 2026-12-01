(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlImageInput extends Object*)
TYPE
  HtmlImageInput* = POINTER TO HtmlImageInputDesc;
  HtmlImageInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HtmlImageInput__sinit: BOOLEAN;
PROCEDURE HtmlImageInput__clinit*();
BEGIN
    IF HtmlImageInput__sinit THEN RETURN END;
    HtmlImageInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlImageInput__clinit;
PROCEDURE HtmlImageInput__initFields*(this: HtmlImageInput);
BEGIN
END HtmlImageInput__initFields;
PROCEDURE HtmlImageInput__init_0__p*(this: HtmlImageInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlImageInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlImageInput__init_0__p;
PROCEDURE HtmlImageInput__new_0__p*(): Object;
  VAR this: HtmlImageInput;
BEGIN
    HtmlImageInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlImageInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlImageInput__new_0__p;

