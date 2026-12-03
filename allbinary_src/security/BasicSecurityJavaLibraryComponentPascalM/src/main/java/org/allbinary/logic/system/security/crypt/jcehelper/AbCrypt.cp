(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.crypt.jcehelper*)

(*jclass AbCrypt extends Object implements CryptInterface*)
TYPE
  AbCrypt* = POINTER TO AbCryptDesc;
  AbCryptDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_tsUtil*: Object;
    f_secretComposite*: Object;
    f_algorithm*: Object;
  END;
VAR
  AbCrypt__sinit: BOOLEAN;
PROCEDURE AbCrypt__clinit*();
BEGIN
    IF AbCrypt__sinit THEN RETURN END;
    AbCrypt__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbCrypt__clinit;
PROCEDURE AbCrypt__initFields*(this: AbCrypt);
BEGIN
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_secretComposite := BaseSecretComposite__sget_NULL_SECRET_COMPOSITE();
    IF jr_exc # NIL THEN RETURN END;
END AbCrypt__initFields;
PROCEDURE AbCrypt__init_1__pT*(this: AbCrypt; l_algorithm: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbCrypt__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_algorithm := l_algorithm;
END AbCrypt__init_1__pT;
PROCEDURE AbCrypt__new_1__pT*(l_algorithm: Object): Object;
  VAR this: AbCrypt;
BEGIN
    AbCrypt__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbCrypt__init_1__pT(this, l_algorithm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbCrypt__new_1__pT;
PROCEDURE (VAR this: AbCryptDesc) m_init_1__pT_rV*(l_keyAsString: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    l_key: JIntArray;
    l_keySpec: Object;
    l_keyFactory: Object;
    l_secretKey: Object;
    l_cipher: Object;
    jres_N70088: Object;
    jexc_N70088: Object;
    jtbrk_N70088: BOOLEAN;
    jtcont_N70088: BOOLEAN;
    jres_N70096: Object;
    jexc_N70096: Object;
    jtbrk_N70096: BOOLEAN;
    jtcont_N70096: BOOLEAN;
  PROCEDURE ^ jtry_N70088();
  PROCEDURE ^ jtry_N70096();
  PROCEDURE jtry_N70088();
  BEGIN
            jtbrk_N70096 := FALSE; jtcont_N70096 := FALSE; jres_N70096 := NIL;
            jtry_N70096(); jres_N70096 := jr_takeExc();
            IF jres_N70096 # NIL THEN
                jexc_N70096 := jr_excObj(jres_N70096);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70096) THEN
                    l_e := jexc_N70096;
                PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N70096);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_key := jm_getByteArray_1__hT__cTsUtil(this.f_tsUtil, l_keyAsString);
            IF jr_exc # NIL THEN RETURN END;
            l_keySpec := jm_getInstance_2__hTAB__cKeySpecFactory(KeySpecFactory__s_getInstance_0__h(), this.f_algorithm, l_key);
            IF jr_exc # NIL THEN RETURN END;
            l_keyFactory := SecretKeyFactory__s_getInstance_1__hT(this.f_algorithm);
            IF jr_exc # NIL THEN RETURN END;
            l_secretKey := jm_generateSecret_1__hO__cSecretKeyFactory(l_keyFactory, l_keySpec);
            IF jr_exc # NIL THEN RETURN END;
            l_cipher := Cipher__s_getInstance_1__hT(this.f_algorithm);
            IF jr_exc # NIL THEN RETURN END;
            this.f_secretComposite := SecretComposite__new_3__hOOAB(l_secretKey, l_cipher, l_key);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70088;
  PROCEDURE jtry_N70096();
  BEGIN
                Security__s_addProvider_1__hO(BouncyCastleProvider__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70096;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N70088 := FALSE; jtcont_N70088 := FALSE; jres_N70088 := NIL;
        jtry_N70088(); jres_N70088 := jr_takeExc();
        IF jres_N70088 # NIL THEN
            jexc_N70088 := jr_excObj(jres_N70088);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70088) THEN
                l_e := jexc_N70088;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("init Failed"), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70088);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pT_rV;
PROCEDURE (VAR this: AbCryptDesc) m_encrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70780: Object;
    jexc_N70780: Object;
    jtbrk_N70780: BOOLEAN;
    jtcont_N70780: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N70780();
  BEGIN
            jretv := jm_encrypt_1__hAB__cBaseSecretComposite(this.f_secretComposite, l_array); jret := TRUE; RETURN;
  END jtry_N70780;
BEGIN
        jtbrk_N70780 := FALSE; jtcont_N70780 := FALSE; jres_N70780 := NIL;
        jtry_N70780(); jres_N70780 := jr_takeExc();
        IF jres_N70780 # NIL THEN
            jexc_N70780 := jr_excObj(jres_N70780);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70780) THEN
                l_e := jexc_N70780;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("Encrypt Failed"), this.jself, jr_str("encrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N70780);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_encrypt_1__pAB_rAB;
PROCEDURE (VAR this: AbCryptDesc) m_decrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71004: Object;
    jexc_N71004: Object;
    jtbrk_N71004: BOOLEAN;
    jtcont_N71004: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N71004();
  BEGIN
            jretv := jm_decrypt_1__hAB__cBaseSecretComposite(this.f_secretComposite, l_array); jret := TRUE; RETURN;
  END jtry_N71004;
BEGIN
        jtbrk_N71004 := FALSE; jtcont_N71004 := FALSE; jres_N71004 := NIL;
        jtry_N71004(); jres_N71004 := jr_takeExc();
        IF jres_N71004 # NIL THEN
            jexc_N71004 := jr_excObj(jres_N71004);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71004) THEN
                l_e := jexc_N71004;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("decrypt Failed"), this.jself, jr_str("decrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N71004);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_decrypt_1__pAB_rAB;

