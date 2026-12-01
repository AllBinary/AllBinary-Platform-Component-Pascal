(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass AllBinaryAndroidGameInitializationUtil extends Object*)
TYPE
  AllBinaryAndroidGameInitializationUtil* = POINTER TO AllBinaryAndroidGameInitializationUtilDesc;
  AllBinaryAndroidGameInitializationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryAndroidGameInitializationUtil__sinit: BOOLEAN;
PROCEDURE AllBinaryAndroidGameInitializationUtil__clinit*();
BEGIN
    IF AllBinaryAndroidGameInitializationUtil__sinit THEN RETURN END;
    AllBinaryAndroidGameInitializationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAndroidGameInitializationUtil__clinit;
PROCEDURE AllBinaryAndroidGameInitializationUtil__initFields*(this: AllBinaryAndroidGameInitializationUtil);
BEGIN
END AllBinaryAndroidGameInitializationUtil__initFields;
PROCEDURE AllBinaryAndroidGameInitializationUtil__init_0__p*(this: AllBinaryAndroidGameInitializationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryAndroidGameInitializationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAndroidGameInitializationUtil__init_0__p;
PROCEDURE AllBinaryAndroidGameInitializationUtil__new_0__p*(): Object;
  VAR this: AllBinaryAndroidGameInitializationUtil;
BEGIN
    AllBinaryAndroidGameInitializationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryAndroidGameInitializationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryAndroidGameInitializationUtil__new_0__p;
PROCEDURE AllBinaryAndroidGameInitializationUtil__s_init_0__p*();
  VAR
    l_resourceUtil: Object;
    l_androidResources: Object;
    l_licenseInitInfoUtil: Object;
BEGIN
    AllBinaryAndroidGameInitializationUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_resourceUtil := ResourceUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_androidResources := AndroidResources__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_licenseInitInfoUtil := LicenseInitInfoUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addResource_2__hTO__cResourceUtil(l_resourceUtil, jgetf_INITFILENAME__cLicenseInitInfoUtil(l_licenseInitInfoUtil), Integer__s_valueOf_1__hI(jgetf_licenseinitdata__craw(jgetf_raw__cAndroidResources(l_androidResources))));
        IF jr_exc # NIL THEN RETURN END;
        jm_addResource_2__hTO__cResourceUtil(l_resourceUtil, jgetf_FILE_NAME__cPartnerIdentifierFileUtil(PartnerIdentifierFileUtil__s_getInstance_0__h()), Integer__s_valueOf_1__hI(jgetf_partner__craw(jgetf_raw__cAndroidResources(l_androidResources))));
        IF jr_exc # NIL THEN RETURN END;
        jm_addResource_2__hTO__cResourceUtil(l_resourceUtil, jgetf_ABOUT__cLicenseInitInfoUtil(l_licenseInitInfoUtil), Integer__s_valueOf_1__hI(jgetf_about__craw(jgetf_raw__cAndroidResources(l_androidResources))));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryAndroidGameInitializationUtil__s_init_0__p;

