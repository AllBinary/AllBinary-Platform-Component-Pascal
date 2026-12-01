(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user*)

(*jclass UserDomNode extends Object implements DomNodeInterface*)
TYPE
  UserDomNode* = POINTER TO UserDomNodeDesc;
  UserDomNodeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_dataMappingInterface*: Object;
  END;
VAR
  UserDomNode__sinit: BOOLEAN;
PROCEDURE UserDomNode__clinit*();
BEGIN
    IF UserDomNode__sinit THEN RETURN END;
    UserDomNode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserDomNode__clinit;
PROCEDURE UserDomNode__initFields*(this: UserDomNode);
BEGIN
END UserDomNode__initFields;
PROCEDURE UserDomNode__init_1__pO*(this: UserDomNode; l_dataMappingInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserDomNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_dataMappingInterface := l_dataMappingInterface;
END UserDomNode__init_1__pO;
PROCEDURE UserDomNode__new_1__pO*(l_dataMappingInterface: Object): Object;
  VAR this: UserDomNode;
BEGIN
    UserDomNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserDomNode__init_1__pO(this, l_dataMappingInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserDomNode__new_1__pO;
PROCEDURE (VAR this: UserDomNodeDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_EMPTY_STRING: Object;
    l_hashMap: Object;
BEGIN
        l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cTableMappingInterface(this.f_dataMappingInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_EMPTY_STRING);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_ENCRYPTION__cEntryData(EntryData__s_getInstance_0__h()), l_EMPTY_STRING);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, UserData__sget_PASSWORD(), l_EMPTY_STRING);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, UserData__sget_NAME(), l_hashMap);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: UserDomNodeDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: UserDomNodeDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_view_0__p_rT;

