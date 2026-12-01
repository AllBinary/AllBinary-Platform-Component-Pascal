(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.head.meta*)

(*jclass HtmlMetaAttributeValuesData extends Object*)
TYPE
  HtmlMetaAttributeValuesData* = POINTER TO HtmlMetaAttributeValuesDataDesc;
  HtmlMetaAttributeValuesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ABSTRACT*: Object;
    f_DESCRIPTION*: Object;
    f_KEYWORDS*: Object;
  END;
VAR
  HtmlMetaAttributeValuesData__sinit: BOOLEAN;
  HtmlMetaAttributeValuesData__sv_instance*: Object;
PROCEDURE HtmlMetaAttributeValuesData__sget_instance*(): Object; BEGIN HtmlMetaAttributeValuesData__clinit(); RETURN HtmlMetaAttributeValuesData__sv_instance END HtmlMetaAttributeValuesData__sget_instance;
PROCEDURE HtmlMetaAttributeValuesData__sset_instance*(v: Object): Object; BEGIN HtmlMetaAttributeValuesData__clinit(); HtmlMetaAttributeValuesData__sv_instance := v; RETURN v END HtmlMetaAttributeValuesData__sset_instance;
PROCEDURE HtmlMetaAttributeValuesData__clinit*();
BEGIN
    IF HtmlMetaAttributeValuesData__sinit THEN RETURN END;
    HtmlMetaAttributeValuesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributeValuesData__sv_instance := HtmlMetaAttributeValuesData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeValuesData__clinit;
PROCEDURE HtmlMetaAttributeValuesData__initFields*(this: HtmlMetaAttributeValuesData);
BEGIN
    this.f_ABSTRACT := jr_str("abstract");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("description");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEYWORDS := jr_str("keywords");
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeValuesData__initFields;
PROCEDURE HtmlMetaAttributeValuesData__s_getInstance_0__p*(): Object;
BEGIN
    HtmlMetaAttributeValuesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HtmlMetaAttributeValuesData__sget_instance();
    RETURN NIL;
END HtmlMetaAttributeValuesData__s_getInstance_0__p;
PROCEDURE HtmlMetaAttributeValuesData__init_0__p*(this: HtmlMetaAttributeValuesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributeValuesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeValuesData__init_0__p;
PROCEDURE HtmlMetaAttributeValuesData__new_0__p*(): Object;
  VAR this: HtmlMetaAttributeValuesData;
BEGIN
    HtmlMetaAttributeValuesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlMetaAttributeValuesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlMetaAttributeValuesData__new_0__p;

