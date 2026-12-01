(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.init.crypt.jcehelper*)

(*jclass BasicCryptUtil extends Object*)
TYPE
  BasicCryptUtil* = POINTER TO BasicCryptUtilDesc;
  BasicCryptUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_tsUtil*: Object;
    f_XML_START*: Object;
  END;
VAR
  BasicCryptUtil__sinit: BOOLEAN;
  BasicCryptUtil__sv_instance*: Object;
PROCEDURE BasicCryptUtil__sget_instance*(): Object; BEGIN BasicCryptUtil__clinit(); RETURN BasicCryptUtil__sv_instance END BasicCryptUtil__sget_instance;
PROCEDURE BasicCryptUtil__sset_instance*(v: Object): Object; BEGIN BasicCryptUtil__clinit(); BasicCryptUtil__sv_instance := v; RETURN v END BasicCryptUtil__sset_instance;
PROCEDURE BasicCryptUtil__clinit*();
BEGIN
    IF BasicCryptUtil__sinit THEN RETURN END;
    BasicCryptUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicCryptUtil__sv_instance := BasicCryptUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicCryptUtil__clinit;
PROCEDURE BasicCryptUtil__initFields*(this: BasicCryptUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_XML_START := jr_str("<?xml");
    IF jr_exc # NIL THEN RETURN END;
END BasicCryptUtil__initFields;
PROCEDURE BasicCryptUtil__init_0__p*(this: BasicCryptUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicCryptUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicCryptUtil__init_0__p;
PROCEDURE BasicCryptUtil__new_0__p*(): Object;
  VAR this: BasicCryptUtil;
BEGIN
    BasicCryptUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicCryptUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicCryptUtil__new_0__p;
PROCEDURE BasicCryptUtil__s_getInstance_0__p*(): Object;
BEGIN
    BasicCryptUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicCryptUtil__sget_instance();
    RETURN NIL;
END BasicCryptUtil__s_getInstance_0__p;
PROCEDURE (VAR this: BasicCryptUtilDesc) m_getDecryptedInputStream_2__pOO_rO*(l_inputStream: Object; l_cryptInterface: Object): Object, EXTENSIBLE;
  VAR
    l_buffer: Object;
    l_ch: INTEGER;
    l_decrypted: JIntArray;
    l_decryptedString: Object;
    l_index: INTEGER;
BEGIN
        l_buffer := ByteArrayOutputStream__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        LOOP
            IF ~(TRUE) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_ch := jm_read_0__h__cInputStream(l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_ch = (-1)) THEN
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_write_1__hI__cByteArrayOutputStream(l_buffer, l_ch);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        l_decrypted := jm_decrypt_1__hAB__cCryptInterface(l_cryptInterface, jm_toByteArray_0__h__cByteArrayOutputStream(l_buffer));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_decryptedString := String__new_1__hAB(l_decrypted);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := jm_indexOf_1__hT__cString(l_decryptedString, this.f_XML_START);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index > 0) THEN
            l_decryptedString := jm_substring_1__hI__cString(l_decryptedString, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ByteArrayInputStream__new_1__hAB(jm_getByteArray_1__hT__cTsUtil(this.f_tsUtil, l_decryptedString));
    RETURN NIL;
END m_getDecryptedInputStream_2__pOO_rO;

