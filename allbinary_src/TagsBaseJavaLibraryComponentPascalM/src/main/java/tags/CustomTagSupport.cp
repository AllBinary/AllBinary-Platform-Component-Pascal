(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass CustomTagSupport extends TagSupport*)
TYPE
  CustomTagSupport* = POINTER TO CustomTagSupportDesc;
  CustomTagSupportDesc* = EXTENSIBLE RECORD (TagSupportDesc)
    f_commonStrings*: Object;
    f_tagStrings*: Object;
  END;
VAR
  CustomTagSupport__sinit: BOOLEAN;
PROCEDURE CustomTagSupport__clinit*();
BEGIN
    IF CustomTagSupport__sinit THEN RETURN END;
    CustomTagSupport__sinit := TRUE;
    TagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomTagSupport__clinit;
PROCEDURE CustomTagSupport__initFields*(this: CustomTagSupport);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tagStrings := TagStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomTagSupport__initFields;
PROCEDURE CustomTagSupport__init_0__p*(this: CustomTagSupport);
BEGIN
    TagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomTagSupport__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomTagSupport__init_0__p;
PROCEDURE CustomTagSupport__new_0__p*(): Object;
  VAR this: CustomTagSupport;
BEGIN
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomTagSupport__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomTagSupport__new_0__p;

