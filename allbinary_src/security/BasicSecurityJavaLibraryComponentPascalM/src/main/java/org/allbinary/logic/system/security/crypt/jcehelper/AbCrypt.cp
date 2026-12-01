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
    jres_N67652: Object;
    jexc_N67652: Object;
    jtbrk_N67652: BOOLEAN;
    jtcont_N67652: BOOLEAN;
    jres_N67660: Object;
    jexc_N67660: Object;
    jtbrk_N67660: BOOLEAN;
    jtcont_N67660: BOOLEAN;
  PROCEDURE ^ jtry_N67652();
  PROCEDURE ^ jtry_N67660();
  PROCEDURE jtry_N67652();
  BEGIN
            jtbrk_N67660 := FALSE; jtcont_N67660 := FALSE;
            jtry_N67660(); jres_N67660 := jr_takeExc();
            IF jres_N67660 # NIL THEN
                jexc_N67660 := jr_excObj(jres_N67660);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67660) THEN
                    l_e := jexc_N67660;
                PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N67660);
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
  END jtry_N67652;
  PROCEDURE jtry_N67660();
  BEGIN
                Security__s_addProvider_1__hO(BouncyCastleProvider__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N67660;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67652 := FALSE; jtcont_N67652 := FALSE;
        jtry_N67652(); jres_N67652 := jr_takeExc();
        IF jres_N67652 # NIL THEN
            jexc_N67652 := jr_excObj(jres_N67652);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67652) THEN
                l_e := jexc_N67652;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("init Failed"), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67652);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pT_rV;
PROCEDURE (VAR this: AbCryptDesc) m_encrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68344: Object;
    jexc_N68344: Object;
    jtbrk_N68344: BOOLEAN;
    jtcont_N68344: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N68344();
  BEGIN
            jretv := jm_encrypt_1__hAB__cBaseSecretComposite(this.f_secretComposite, l_array); jret := TRUE; RETURN;
  END jtry_N68344;
BEGIN
        jtbrk_N68344 := FALSE; jtcont_N68344 := FALSE;
        jtry_N68344(); jres_N68344 := jr_takeExc();
        IF jres_N68344 # NIL THEN
            jexc_N68344 := jr_excObj(jres_N68344);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68344) THEN
                l_e := jexc_N68344;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("Encrypt Failed"), this.jself, jr_str("encrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68344);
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
    jres_N68568: Object;
    jexc_N68568: Object;
    jtbrk_N68568: BOOLEAN;
    jtcont_N68568: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N68568();
  BEGIN
            jretv := jm_decrypt_1__hAB__cBaseSecretComposite(this.f_secretComposite, l_array); jret := TRUE; RETURN;
  END jtry_N68568;
BEGIN
        jtbrk_N68568 := FALSE; jtcont_N68568 := FALSE;
        jtry_N68568(); jres_N68568 := jr_takeExc();
        IF jres_N68568 # NIL THEN
            jexc_N68568 := jr_excObj(jres_N68568);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68568) THEN
                l_e := jexc_N68568;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("decrypt Failed"), this.jself, jr_str("decrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68568);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_decrypt_1__pAB_rAB;

