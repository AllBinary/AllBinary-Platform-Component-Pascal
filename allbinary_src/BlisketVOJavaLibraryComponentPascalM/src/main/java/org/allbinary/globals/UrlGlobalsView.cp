(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass UrlGlobalsView extends Object implements DomNodeInterface*)
TYPE
  UrlGlobalsView* = POINTER TO UrlGlobalsViewDesc;
  UrlGlobalsViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UrlGlobalsView__sinit: BOOLEAN;
PROCEDURE UrlGlobalsView__clinit*();
BEGIN
    IF UrlGlobalsView__sinit THEN RETURN END;
    UrlGlobalsView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsView__clinit;
PROCEDURE UrlGlobalsView__initFields*(this: UrlGlobalsView);
BEGIN
END UrlGlobalsView__initFields;
PROCEDURE UrlGlobalsView__init_0__p*(this: UrlGlobalsView);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsView__init_0__p;
PROCEDURE UrlGlobalsView__new_0__p*(): Object;
  VAR this: UrlGlobalsView;
BEGIN
    UrlGlobalsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UrlGlobalsView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UrlGlobalsView__new_0__p;
PROCEDURE (VAR this: UrlGlobalsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, UrlGlobalsData__sget_WEBAPPPATH(), jm_getWebappPath_0__h(UrlGlobalsView__uget_URLGLOBALS(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, UrlGlobalsData__sget_NAME(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

