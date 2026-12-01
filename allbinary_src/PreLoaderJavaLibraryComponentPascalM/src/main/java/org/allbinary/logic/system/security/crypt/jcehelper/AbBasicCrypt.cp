(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.crypt.jcehelper*)

(*jclass AbBasicCrypt extends Object implements CryptInterface*)
TYPE
  AbBasicCrypt* = POINTER TO AbBasicCryptDesc;
  AbBasicCryptDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_cipher*: Object;
    f_secretKey*: Object;
    f_algorithm*: Object;
    f_key*: JIntArray;
  END;
VAR
  AbBasicCrypt__sinit: BOOLEAN;
PROCEDURE AbBasicCrypt__clinit*();
BEGIN
    IF AbBasicCrypt__sinit THEN RETURN END;
    AbBasicCrypt__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbBasicCrypt__clinit;
PROCEDURE AbBasicCrypt__initFields*(this: AbBasicCrypt);
BEGIN
END AbBasicCrypt__initFields;
PROCEDURE AbBasicCrypt__init_2__pTT*(this: AbBasicCrypt; l_algorithm: Object; l_key: Object);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N66864: Object;
    jexc_N66864: Object;
    jtbrk_N66864: BOOLEAN;
    jtcont_N66864: BOOLEAN;
  PROCEDURE jtry_N66864();
  BEGIN
            this.f_algorithm := l_algorithm;
            this.f_key := jm_getBytes_0__h__cString(l_key);
            IF jr_exc # NIL THEN RETURN END;
            AbBasicCrypt__u_init_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N66864;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbBasicCrypt__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N66864 := FALSE; jtcont_N66864 := FALSE;
        jtry_N66864(); jres_N66864 := jr_takeExc();
        IF jres_N66864 # NIL THEN
            jexc_N66864 := jr_excObj(jres_N66864);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N66864) THEN
                l_e := jexc_N66864;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jr_str("AbCrypt(alg,key)"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N66864);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END AbBasicCrypt__init_2__pTT;
PROCEDURE AbBasicCrypt__new_2__pTT*(l_algorithm: Object; l_key: Object): Object;
  VAR this: AbBasicCrypt;
BEGIN
    AbBasicCrypt__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbBasicCrypt__init_2__pTT(this, l_algorithm, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbBasicCrypt__new_2__pTT;
PROCEDURE (VAR this: AbBasicCryptDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_sunJce: Object;
    l_keySpec: Object;
    l_keyFactory: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N67152: Object;
    jexc_N67152: Object;
    jtbrk_N67152: BOOLEAN;
    jtcont_N67152: BOOLEAN;
  PROCEDURE jtry_N67152();
  BEGIN
            l_sunJce := SunJCE__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            Security__s_addProvider_1__hO(l_sunJce);
            IF jr_exc # NIL THEN RETURN END;
            l_keySpec := jm_getInstance_2__hTAB__cKeySpecFactory(KeySpecFactory__s_getInstance_0__h(), this.f_algorithm, this.f_key);
            IF jr_exc # NIL THEN RETURN END;
            l_keyFactory := SecretKeyFactory__s_getInstance_1__hT(this.f_algorithm);
            IF jr_exc # NIL THEN RETURN END;
            this.f_secretKey := jm_generateSecret_1__hO__cSecretKeyFactory(l_keyFactory, l_keySpec);
            IF jr_exc # NIL THEN RETURN END;
            this.f_cipher := Cipher__s_getInstance_1__hT(this.f_algorithm);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67152;
BEGIN
        jtbrk_N67152 := FALSE; jtcont_N67152 := FALSE;
        jtry_N67152(); jres_N67152 := jr_takeExc();
        IF jres_N67152 # NIL THEN
            jexc_N67152 := jr_excObj(jres_N67152);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67152) THEN
                l_e := jexc_N67152;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("init Failed"), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67152);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;
PROCEDURE (VAR this: AbBasicCryptDesc) m_encrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_ivArray: JIntArray;
    l_encrypted: JIntArray;
    l_result: JIntArray;
    l_index: INTEGER;
    l_e: Object;
    jres_N67627: Object;
    jexc_N67627: Object;
    jtbrk_N67627: BOOLEAN;
    jtcont_N67627: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N67627();
  BEGIN
            jm_init_2__hUO__cCipher(this.f_cipher, Cipher__sget_ENCRYPT_MODE(), AbBasicCrypt__uget_secretKey(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_ivArray := jm_getEncoded_0__h__cSecretKey(this.f_secretKey);
            IF jr_exc # NIL THEN RETURN END;
            l_encrypted := jm_doFinal_1__hAB__cCipher(this.f_cipher, l_array);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jr_newIntArray((jr_alen(l_ivArray) + jr_alen(l_encrypted)));
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("ivArray Length: "), jr_strI(jr_alen(l_ivArray))), this.jself, jr_str("encrypt"));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_ivArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result.a[l_index] := l_ivArray.a[l_index];
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_encrypted)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result.a[(l_index + jr_alen(l_ivArray))] := l_encrypted.a[l_index];
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N67627;
BEGIN
        jtbrk_N67627 := FALSE; jtcont_N67627 := FALSE;
        jtry_N67627(); jres_N67627 := jr_takeExc();
        IF jres_N67627 # NIL THEN
            jexc_N67627 := jr_excObj(jres_N67627);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N67627) THEN
                l_e := jexc_N67627;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("Encrypt Failed"), this.jself, jr_str("encrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N67627);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_encrypt_1__pAB_rAB;
PROCEDURE (VAR this: AbBasicCryptDesc) m_decrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_ivArray: JIntArray;
    l_index: INTEGER;
    l_result: JIntArray;
    l_decrypted: JIntArray;
    l_e: Object;
    jres_N68371: Object;
    jexc_N68371: Object;
    jtbrk_N68371: BOOLEAN;
    jtcont_N68371: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N68371();
  BEGIN
            jm_init_2__hUO__cCipher(this.f_cipher, Cipher__sget_DECRYPT_MODE(), AbBasicCrypt__uget_secretKey(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_ivArray := jr_newIntArray(8);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < 8) DO
                IF jr_exc # NIL THEN RETURN END;
                l_ivArray.a[l_index] := l_array.a[l_index];
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("ivArray Length: "), jr_strI(jr_alen(l_ivArray))), this.jself, jr_str("encrypt"));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jr_newIntArray((jr_alen(l_array) - jr_alen(l_ivArray)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := jr_alen(l_ivArray);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index < jr_alen(l_array)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_result.a[(l_index - jr_alen(l_ivArray))] := l_array.a[l_index];
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_decrypted := jm_doFinal_1__hAB__cCipher(this.f_cipher, l_result);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N68371;
BEGIN
        jtbrk_N68371 := FALSE; jtcont_N68371 := FALSE;
        jtry_N68371(); jres_N68371 := jr_takeExc();
        IF jres_N68371 # NIL THEN
            jexc_N68371 := jr_excObj(jres_N68371);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68371) THEN
                l_e := jexc_N68371;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("decrypt Failed"), this.jself, jr_str("decrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N68371);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_decrypt_1__pAB_rAB;

