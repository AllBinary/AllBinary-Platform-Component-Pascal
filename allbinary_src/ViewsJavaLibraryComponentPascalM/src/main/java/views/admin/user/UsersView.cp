(* Generated Code Do Not Modify *)
(*jpackage views.admin.user*)

(*jclass UsersView extends HttpContextView implements DomNodeInterface*)
TYPE
  UsersView* = POINTER TO UsersViewDesc;
  UsersViewDesc* = EXTENSIBLE RECORD (HttpContextViewDesc)
    f_logUtil*: Object;
    f_userVector*: Object;
  END;
VAR
  UsersView__sinit: BOOLEAN;
PROCEDURE UsersView__clinit*();
BEGIN
    IF UsersView__sinit THEN RETURN END;
    UsersView__sinit := TRUE;
    HttpContextView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UsersView__clinit;
PROCEDURE UsersView__initFields*(this: UsersView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UsersView__initFields;
PROCEDURE UsersView__init_1__pO*(this: UsersView; l_transformInfoInterface: Object);
BEGIN
        HttpContextView__init_1__hO(this, l_transformInfoInterface);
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
    jres_N74090: Object;
    jexc_N74090: Object;
    jtbrk_N74090: BOOLEAN;
    jtcont_N74090: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74090();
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
  END jtry_N74090;
BEGIN
        jtbrk_N74090 := FALSE; jtcont_N74090 := FALSE; jres_N74090 := NIL;
        jtry_N74090(); jres_N74090 := jr_takeExc();
        IF jres_N74090 # NIL THEN
            jexc_N74090 := jr_excObj(jres_N74090);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74090) THEN
                l_e := jexc_N74090;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N74090);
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
    jres_N74799: Object;
    jexc_N74799: Object;
    jtbrk_N74799: BOOLEAN;
    jtcont_N74799: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74799();
  BEGIN
            UsersView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := UsersView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N74799;
BEGIN
        jtbrk_N74799 := FALSE; jtcont_N74799 := FALSE; jres_N74799 := NIL;
        jtry_N74799(); jres_N74799 := jr_takeExc();
        IF jres_N74799 # NIL THEN
            jexc_N74799 := jr_excObj(jres_N74799);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74799) THEN
                l_e := jexc_N74799;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74799);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

