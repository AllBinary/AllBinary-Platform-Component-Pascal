(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass MobileClientInformation extends AbeClientInformation*)
TYPE
  MobileClientInformation* = POINTER TO MobileClientInformationDesc;
  MobileClientInformationDesc* = EXTENSIBLE RECORD (AbeClientInformationDesc)
  END;
VAR
  MobileClientInformation__sinit: BOOLEAN;
  MobileClientInformation__sv_DESC*: Object;
  MobileClientInformation__sv_ANDROID_DESC*: Object;
PROCEDURE MobileClientInformation__sget_DESC*(): Object; BEGIN MobileClientInformation__clinit(); RETURN MobileClientInformation__sv_DESC END MobileClientInformation__sget_DESC;
PROCEDURE MobileClientInformation__sset_DESC*(v: Object): Object; BEGIN MobileClientInformation__clinit(); MobileClientInformation__sv_DESC := v; RETURN v END MobileClientInformation__sset_DESC;
PROCEDURE MobileClientInformation__sget_ANDROID_DESC*(): Object; BEGIN MobileClientInformation__clinit(); RETURN MobileClientInformation__sv_ANDROID_DESC END MobileClientInformation__sget_ANDROID_DESC;
PROCEDURE MobileClientInformation__sset_ANDROID_DESC*(v: Object): Object; BEGIN MobileClientInformation__clinit(); MobileClientInformation__sv_ANDROID_DESC := v; RETURN v END MobileClientInformation__sset_ANDROID_DESC;
PROCEDURE MobileClientInformation__clinit*();
BEGIN
    IF MobileClientInformation__sinit THEN RETURN END;
    MobileClientInformation__sinit := TRUE;
    AbeClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MobileClientInformation__sv_DESC := jr_str("Mobile");
    IF jr_exc # NIL THEN RETURN END;
    MobileClientInformation__sv_ANDROID_DESC := jr_concat(jr_str("Android"), MobileClientInformation__sget_DESC());
    IF jr_exc # NIL THEN RETURN END;
END MobileClientInformation__clinit;
PROCEDURE MobileClientInformation__initFields*(this: MobileClientInformation);
BEGIN
END MobileClientInformation__initFields;
PROCEDURE MobileClientInformation__init_4__pTTTT*(this: MobileClientInformation; l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object);
  VAR
    l_string: Object;
    l_number: Object;
    l_commonStrings: Object;
BEGIN
        AbeClientInformation__init_4__hTTTT(this, l_name, l_version, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_specialName), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_get_0__h__cPartnerIdentifierFileUtil(PartnerIdentifierFileUtil__s_getInstance_0__h()))), l_shortName);
        IF jr_exc # NIL THEN RETURN END;
        MobileClientInformation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_string := MobileClientInformation__u_getSpecialName_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_number := jm_substring_1__hI__cString(l_string, (jm_length_0__h__cString(l_string) - 1));
        IF jr_exc # NIL THEN RETURN END;
        IF (Integer__s_getInteger_1__hT(l_number) = NIL) THEN
            MobileClientInformation__u_setHardSale_1__hZ(this, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF MobileClientInformation__u_isHardSale_0__h(this) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Use Hard Coded Selling"), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Don't Use Hard Coded Selling"), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END MobileClientInformation__init_4__pTTTT;
PROCEDURE MobileClientInformation__new_4__pTTTT*(l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object): Object;
  VAR this: MobileClientInformation;
BEGIN
    MobileClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MobileClientInformation__init_4__pTTTT(this, l_name, l_version, l_specialName, l_shortName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MobileClientInformation__new_4__pTTTT;
PROCEDURE (VAR this: MobileClientInformationDesc) m_toHashtable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_registrationConfiguration: Object;
BEGIN
        l_hashtable := MobileClientInformation__super_toHashtable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_registrationConfiguration := RegistrationConfiguration__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_NAME__cRegistrationConfiguration(l_registrationConfiguration), jm_getRegistrationCode_0__h__cRegistrationConfiguration(l_registrationConfiguration));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_toHashtable_0__p_rO;

