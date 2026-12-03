(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing.registration*)

(*jclass RegistrationConfiguration extends Object*)
TYPE
  RegistrationConfiguration* = POINTER TO RegistrationConfigurationDesc;
  RegistrationConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_registrationCode*: Object;
    f_NAME*: Object;
    f_FILE*: Object;
  END;
VAR
  RegistrationConfiguration__sinit: BOOLEAN;
  RegistrationConfiguration__sv_SINGLETON*: Object;
PROCEDURE RegistrationConfiguration__sget_SINGLETON*(): Object; BEGIN RegistrationConfiguration__clinit(); RETURN RegistrationConfiguration__sv_SINGLETON END RegistrationConfiguration__sget_SINGLETON;
PROCEDURE RegistrationConfiguration__sset_SINGLETON*(v: Object): Object; BEGIN RegistrationConfiguration__clinit(); RegistrationConfiguration__sv_SINGLETON := v; RETURN v END RegistrationConfiguration__sset_SINGLETON;
PROCEDURE RegistrationConfiguration__clinit*();
BEGIN
    IF RegistrationConfiguration__sinit THEN RETURN END;
    RegistrationConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RegistrationConfiguration__sv_SINGLETON := RegistrationConfiguration__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RegistrationConfiguration__clinit;
PROCEDURE RegistrationConfiguration__initFields*(this: RegistrationConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_registrationCode := jr_str("No Registration Code");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("registrationid");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FILE := jr_str("Registration.dat");
    IF jr_exc # NIL THEN RETURN END;
END RegistrationConfiguration__initFields;
PROCEDURE RegistrationConfiguration__init_0__p*(this: RegistrationConfiguration);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71082: Object;
    jexc_N71082: Object;
    jtbrk_N71082: BOOLEAN;
    jtcont_N71082: BOOLEAN;
  PROCEDURE jtry_N71082();
  BEGIN
            IF jm_isFile_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), this.f_FILE) THEN
                RegistrationConfiguration__u_read_0__h(this);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                RegistrationConfiguration__u_write_0__h(this);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71082;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RegistrationConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71082 := FALSE; jtcont_N71082 := FALSE; jres_N71082 := NIL;
        jtry_N71082(); jres_N71082 := jr_takeExc();
        IF jres_N71082 # NIL THEN
            jexc_N71082 := jr_excObj(jres_N71082);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71082) THEN
                l_e := jexc_N71082;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71082);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END RegistrationConfiguration__init_0__p;
PROCEDURE RegistrationConfiguration__new_0__p*(): Object;
  VAR this: RegistrationConfiguration;
BEGIN
    RegistrationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RegistrationConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RegistrationConfiguration__new_0__p;
PROCEDURE RegistrationConfiguration__s_getInstance_0__p*(): Object;
BEGIN
    RegistrationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RegistrationConfiguration__sget_SINGLETON();
    RETURN NIL;
END RegistrationConfiguration__s_getInstance_0__p;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_read_0__p_rV*(), EXTENSIBLE;
  VAR
    l_fileInputStreamFactory: Object;
    l_fileInputStream: Object;
    l_dataInputStream: Object;
BEGIN
        l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_fileInputStream := jm_getFileInputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_FILE);
        IF jr_exc # NIL THEN RETURN END;
        l_dataInputStream := DataInputStream__new_1__hO(l_fileInputStream);
        IF jr_exc # NIL THEN RETURN END;
        RegistrationConfiguration__u_setRegistrationCode_1__hT(this.jself, jm_readUTF_0__h__cDataInputStream(l_dataInputStream));
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Read Configuration: ")), RegistrationConfiguration__u_toString_0__h(this.jself))), this.jself, jr_str("read"));
        IF jr_exc # NIL THEN RETURN END;
END m_read_0__p_rV;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_dataOutputStream: Object;
    l_fileInputStreamFactory: Object;
    l_fileOutputStream: Object;
    jres_N71766: Object;
    jexc_N71766: Object;
    jtbrk_N71766: BOOLEAN;
    jtcont_N71766: BOOLEAN;
  PROCEDURE jtry_N71766();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Write Configuration: ")), RegistrationConfiguration__u_toString_0__h(this.jself))), this.jself, jr_str("write"));
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileOutputStream := jm_getFileOutputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_FILE);
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := AbDataOutputStream__new_1__hO(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hO__cAbDataOutputStream(l_dataOutputStream, RegistrationConfiguration__u_getRegistrationCode_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71766;
BEGIN
        l_dataOutputStream := NIL;
        jtbrk_N71766 := FALSE; jtcont_N71766 := FALSE; jres_N71766 := NIL;
        jtry_N71766(); jres_N71766 := jr_takeExc();
        IF jres_N71766 # NIL THEN
            jexc_N71766 := jr_excObj(jres_N71766);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N71766);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_write_0__p_rV;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Registration Code: ")), RegistrationConfiguration__u_getRegistrationCode_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_setRegistrationCode_1__pT_rV*(l_registrationCode: Object), EXTENSIBLE;
BEGIN
        this.f_registrationCode := l_registrationCode;
END m_setRegistrationCode_1__pT_rV;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_getRegistrationCode_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_registrationCode;
    RETURN NIL;
END m_getRegistrationCode_0__p_rT;

