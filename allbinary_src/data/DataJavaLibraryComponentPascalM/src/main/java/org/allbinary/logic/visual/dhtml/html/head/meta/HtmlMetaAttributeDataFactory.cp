(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.head.meta*)

(*jclass HtmlMetaAttributeDataFactory extends Object*)
TYPE
  HtmlMetaAttributeDataFactory* = POINTER TO HtmlMetaAttributeDataFactoryDesc;
  HtmlMetaAttributeDataFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_HTTP_EQUIV*: Object;
    f_CONTENT*: Object;
  END;
VAR
  HtmlMetaAttributeDataFactory__sinit: BOOLEAN;
  HtmlMetaAttributeDataFactory__sv_instance*: Object;
PROCEDURE HtmlMetaAttributeDataFactory__sget_instance*(): Object; BEGIN HtmlMetaAttributeDataFactory__clinit(); RETURN HtmlMetaAttributeDataFactory__sv_instance END HtmlMetaAttributeDataFactory__sget_instance;
PROCEDURE HtmlMetaAttributeDataFactory__sset_instance*(v: Object): Object; BEGIN HtmlMetaAttributeDataFactory__clinit(); HtmlMetaAttributeDataFactory__sv_instance := v; RETURN v END HtmlMetaAttributeDataFactory__sset_instance;
PROCEDURE HtmlMetaAttributeDataFactory__clinit*();
BEGIN
    IF HtmlMetaAttributeDataFactory__sinit THEN RETURN END;
    HtmlMetaAttributeDataFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributeDataFactory__sv_instance := HtmlMetaAttributeDataFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeDataFactory__clinit;
PROCEDURE HtmlMetaAttributeDataFactory__initFields*(this: HtmlMetaAttributeDataFactory);
BEGIN
    this.f_NAME := HtmlMetaAttributeData__new_2__hIT(0, jr_str("HTMLMETA_ATTRIBUTE_NAME"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_HTTP_EQUIV := HtmlMetaAttributeData__new_2__hIT(1, jr_str("HTMLMETA_ATTRIBUTE_HTTPEQUIV"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CONTENT := HtmlMetaAttributeData__new_2__hIT(2, jr_str("HTMLMETA_ATTRIBUTE_CONTENT"));
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeDataFactory__initFields;
PROCEDURE HtmlMetaAttributeDataFactory__s_getInstance_0__p*(): Object;
BEGIN
    HtmlMetaAttributeDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HtmlMetaAttributeDataFactory__sget_instance();
    RETURN NIL;
END HtmlMetaAttributeDataFactory__s_getInstance_0__p;
PROCEDURE HtmlMetaAttributeDataFactory__init_0__p*(this: HtmlMetaAttributeDataFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributeDataFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeDataFactory__init_0__p;
PROCEDURE HtmlMetaAttributeDataFactory__new_0__p*(): Object;
  VAR this: HtmlMetaAttributeDataFactory;
BEGIN
    HtmlMetaAttributeDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlMetaAttributeDataFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlMetaAttributeDataFactory__new_0__p;

