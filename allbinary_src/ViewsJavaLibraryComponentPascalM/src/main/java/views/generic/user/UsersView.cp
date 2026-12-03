(* Generated Code Do Not Modify *)
(*jpackage views.generic.user*)

(*jclass UsersView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  UsersView* = POINTER TO UsersViewDesc;
  UsersViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_userVector*: Object;
  END;
VAR
  UsersView__sinit: BOOLEAN;
PROCEDURE UsersView__clinit*();
BEGIN
    IF UsersView__sinit THEN RETURN END;
    UsersView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UsersView__clinit;
PROCEDURE UsersView__initFields*(this: UsersView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UsersView__initFields;
PROCEDURE UsersView__init_1__pO*(this: UsersView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UsersView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UsersView__init_1__pO;
PROCEDURE UsersView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UsersView;
BEGIN
    UsersView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UsersView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UsersView__new_1__pO;
PROCEDURE (VAR this: UsersViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_usersNode: Object;
    l_size: INTEGER;
    l_userInterface: Object;
    l_node: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N74127: Object;
    jexc_N74127: Object;
    jtbrk_N74127: BOOLEAN;
    jtcont_N74127: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74127();
  BEGIN
            l_usersNode := jm_createElement_1__hT__cDocument(l_document, UsersData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_userVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_userInterface := jcast_User(jm_get_1__hI__cBasicArrayList(this.f_userVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_userInterface # NIL) THEN
                    l_node := jm_toXmlNode_1__hO__cUserDomNode(UserDomNode__new_1__hO(l_userInterface), l_document);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_usersNode, l_node);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("UserHelper"), this.jself, jr_str("toXmlNode"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_usersNode; jret := TRUE; RETURN;
  END jtry_N74127;
BEGIN
        jtbrk_N74127 := FALSE; jtcont_N74127 := FALSE; jres_N74127 := NIL;
        jtry_N74127(); jres_N74127 := jr_takeExc();
        IF jres_N74127 # NIL THEN
            jexc_N74127 := jr_excObj(jres_N74127);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74127) THEN
                l_e := jexc_N74127;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74127);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: UsersViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        UsersView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: UsersViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74840: Object;
    jexc_N74840: Object;
    jtbrk_N74840: BOOLEAN;
    jtcont_N74840: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74840();
  BEGIN
            UsersView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := UsersView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N74840;
BEGIN
        jtbrk_N74840 := FALSE; jtcont_N74840 := FALSE; jres_N74840 := NIL;
        jtry_N74840(); jres_N74840 := jr_takeExc();
        IF jres_N74840 # NIL THEN
            jexc_N74840 := jr_excObj(jres_N74840);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74840) THEN
                l_e := jexc_N74840;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74840);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

