(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.theme*)

(*jclass ThemePropertiesView extends Object implements DomNodeInterface*)
TYPE
  ThemePropertiesView* = POINTER TO ThemePropertiesViewDesc;
  ThemePropertiesViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_themeInterface*: Object;
  END;
VAR
  ThemePropertiesView__sinit: BOOLEAN;
PROCEDURE ThemePropertiesView__clinit*();
BEGIN
    IF ThemePropertiesView__sinit THEN RETURN END;
    ThemePropertiesView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThemePropertiesView__clinit;
PROCEDURE ThemePropertiesView__initFields*(this: ThemePropertiesView);
BEGIN
END ThemePropertiesView__initFields;
PROCEDURE ThemePropertiesView__init_1__pO*(this: ThemePropertiesView; l_themeInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemePropertiesView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_themeInterface := l_themeInterface;
END ThemePropertiesView__init_1__pO;
PROCEDURE ThemePropertiesView__new_1__pO*(l_themeInterface: Object): Object;
  VAR this: ThemePropertiesView;
BEGIN
    ThemePropertiesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemePropertiesView__init_1__pO(this, l_themeInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemePropertiesView__new_1__pO;
PROCEDURE (VAR this: ThemePropertiesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTU(l_document, jgetf_NAME__cThemeData(ThemeData__s_getInstance_0__h()), jm_toHashMap_0__h__cThemeInterface(this.f_themeInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

