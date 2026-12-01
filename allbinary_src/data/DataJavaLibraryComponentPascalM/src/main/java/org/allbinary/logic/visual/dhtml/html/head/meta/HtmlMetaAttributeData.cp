(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.head.meta*)

(*jclass HtmlMetaAttributeData extends Object*)
TYPE
  HtmlMetaAttributeData* = POINTER TO HtmlMetaAttributeDataDesc;
  HtmlMetaAttributeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: INTEGER;
    f_name*: Object;
  END;
VAR
  HtmlMetaAttributeData__sinit: BOOLEAN;
PROCEDURE HtmlMetaAttributeData__clinit*();
BEGIN
    IF HtmlMetaAttributeData__sinit THEN RETURN END;
    HtmlMetaAttributeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlMetaAttributeData__clinit;
PROCEDURE HtmlMetaAttributeData__initFields*(this: HtmlMetaAttributeData);
BEGIN
END HtmlMetaAttributeData__initFields;
PROCEDURE HtmlMetaAttributeData__init_2__pIT*(this: HtmlMetaAttributeData; l_id: INTEGER; l_value: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlMetaAttributeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_value;
        this.f_id := l_id;
END HtmlMetaAttributeData__init_2__pIT;
PROCEDURE HtmlMetaAttributeData__new_2__pIT*(l_id: INTEGER; l_value: Object): Object;
  VAR this: HtmlMetaAttributeData;
BEGIN
    HtmlMetaAttributeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlMetaAttributeData__init_2__pIT(this, l_id, l_value);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlMetaAttributeData__new_2__pIT;
PROCEDURE (VAR this: HtmlMetaAttributeDataDesc) m_equals_1__pO_rZ*(l_htmlMetaAttributeData: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jgetf_id__cHtmlMetaAttributeData(l_htmlMetaAttributeData) = this.f_id) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_equals_1__pO_rZ;
PROCEDURE (VAR this: HtmlMetaAttributeDataDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

