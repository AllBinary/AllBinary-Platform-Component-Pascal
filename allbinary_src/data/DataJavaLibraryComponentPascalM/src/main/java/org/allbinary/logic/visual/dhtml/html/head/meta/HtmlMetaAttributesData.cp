(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.head.meta*)

(*jclass HtmlMetaAttributesData extends Object*)
TYPE
  HtmlMetaAttributesData* = POINTER TO HtmlMetaAttributesDataDesc;
  HtmlMetaAttributesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME_VALUE*: Object;
    f_HTTP_EQUIV_VALUE*: Object;
  END;
VAR
  HtmlMetaAttributesData__sinit: BOOLEAN;
  HtmlMetaAttributesData__sv_instance*: Object;
PROCEDURE HtmlMetaAttributesData__sget_instance*(): Object; BEGIN HtmlMetaAttributesData__clinit(); RETURN HtmlMetaAttributesData__sv_instance END HtmlMetaAttributesData__sget_instance;
PROCEDURE HtmlMetaAttributesData__sset_instance*(v: Object): Object; BEGIN HtmlMetaAttributesData__clinit(); HtmlMetaAttributesData__sv_instance := v; RETURN v END HtmlMetaAttributesData__sset_instance;
PROCEDURE HtmlMetaAttributesData__clinit*();
BEGIN
    IF HtmlMetaAttributesData__sinit THEN RETURN END;
    HtmlMetaAttributesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributesData__sv_instance := HtmlMetaAttributesData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributesData__clinit;
PROCEDURE HtmlMetaAttributesData__initFields*(this: HtmlMetaAttributesData);
BEGIN
    this.f_NAME_VALUE := jr_str("name");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HTTP_EQUIV_VALUE := jr_str("http-equiv");
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributesData__initFields;
PROCEDURE HtmlMetaAttributesData__s_getInstance_0__p*(): Object;
BEGIN
    HtmlMetaAttributesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HtmlMetaAttributesData__sget_instance();
    RETURN NIL;
END HtmlMetaAttributesData__s_getInstance_0__p;
PROCEDURE HtmlMetaAttributesData__init_0__p*(this: HtmlMetaAttributesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributesData__init_0__p;
PROCEDURE HtmlMetaAttributesData__new_0__p*(): Object;
  VAR this: HtmlMetaAttributesData;
BEGIN
    HtmlMetaAttributesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlMetaAttributesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlMetaAttributesData__new_0__p;

