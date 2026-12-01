(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html*)

(*jclass HtmlAnchor extends Object*)
TYPE
  HtmlAnchor* = POINTER TO HtmlAnchorDesc;
  HtmlAnchorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HtmlAnchor__sinit: BOOLEAN;
PROCEDURE HtmlAnchor__clinit*();
BEGIN
    IF HtmlAnchor__sinit THEN RETURN END;
    HtmlAnchor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlAnchor__clinit;
PROCEDURE HtmlAnchor__initFields*(this: HtmlAnchor);
BEGIN
END HtmlAnchor__initFields;
PROCEDURE HtmlAnchor__init_0__p*(this: HtmlAnchor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlAnchor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlAnchor__init_0__p;
PROCEDURE HtmlAnchor__new_0__p*(): Object;
  VAR this: HtmlAnchor;
BEGIN
    HtmlAnchor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlAnchor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlAnchor__new_0__p;

