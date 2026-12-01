(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.server*)

(*jclass EmailServerConfigurationMapping extends Object implements TableMappingInterface*)
TYPE
  EmailServerConfigurationMapping* = POINTER TO EmailServerConfigurationMappingDesc;
  EmailServerConfigurationMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_emailServerConfigurationInterface*: Object;
  END;
VAR
  EmailServerConfigurationMapping__sinit: BOOLEAN;
PROCEDURE EmailServerConfigurationMapping__clinit*();
BEGIN
    IF EmailServerConfigurationMapping__sinit THEN RETURN END;
    EmailServerConfigurationMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmailServerConfigurationMapping__clinit;
PROCEDURE EmailServerConfigurationMapping__initFields*(this: EmailServerConfigurationMapping);
BEGIN
END EmailServerConfigurationMapping__initFields;
PROCEDURE EmailServerConfigurationMapping__init_1__pO*(this: EmailServerConfigurationMapping; l_emailServerConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_emailServerConfigurationInterface := l_emailServerConfigurationInterface;
END EmailServerConfigurationMapping__init_1__pO;
PROCEDURE EmailServerConfigurationMapping__new_1__pO*(l_emailServerConfigurationInterface: Object): Object;
  VAR this: EmailServerConfigurationMapping;
BEGIN
    EmailServerConfigurationMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfigurationMapping__init_1__pO(this, l_emailServerConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfigurationMapping__new_1__pO;
PROCEDURE (VAR this: EmailServerConfigurationMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, EmailServerConfigurationData__sget_SERVER(), jm_getSmtpServer_0__h__cEmailServerConfigurationInterface(this.f_emailServerConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, EmailServerConfigurationData__sget_ACCOUNT(), jm_getAccountName_0__h__cEmailServerConfigurationInterface(this.f_emailServerConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, EmailServerConfigurationData__sget_PASSWORD(), jm_getPassword_0__h__cEmailServerConfigurationInterface(this.f_emailServerConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: EmailServerConfigurationMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EmailServerConfigurationData__sget_NAME();
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: EmailServerConfigurationMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, jm_getSmtpServer_0__h__cEmailServerConfigurationInterface(this.f_emailServerConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;

