(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html*)

(*jclass HtmlPostForm extends HtmlForm*)
TYPE
  HtmlPostForm* = POINTER TO HtmlPostFormDesc;
  HtmlPostFormDesc* = EXTENSIBLE RECORD (HtmlFormDesc)
  END;
VAR
  HtmlPostForm__sinit: BOOLEAN;
PROCEDURE HtmlPostForm__clinit*();
BEGIN
    IF HtmlPostForm__sinit THEN RETURN END;
    HtmlPostForm__sinit := TRUE;
    HtmlForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlPostForm__clinit;
PROCEDURE HtmlPostForm__initFields*(this: HtmlPostForm);
BEGIN
END HtmlPostForm__initFields;
PROCEDURE HtmlPostForm__init_1__pT*(this: HtmlPostForm; l_action: Object);
BEGIN
        HtmlForm__init_1__hT(this, l_action);
        IF jr_exc # NIL THEN RETURN END;
        HtmlPostForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        HtmlPostForm__u_setPost_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END HtmlPostForm__init_1__pT;
PROCEDURE HtmlPostForm__new_1__pT*(l_action: Object): Object;
  VAR this: HtmlPostForm;
BEGIN
    HtmlPostForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlPostForm__init_1__pT(this, l_action);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlPostForm__new_1__pT;

