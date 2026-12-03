(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.crypt.jcehelper*)

(*jclass BasicCrypt extends Object implements CryptInterface*)
TYPE
  BasicCrypt* = POINTER TO BasicCryptDesc;
  BasicCryptDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_byteUtil*: Object;
    f_key*: JIntArray;
  END;
VAR
  BasicCrypt__sinit: BOOLEAN;
PROCEDURE BasicCrypt__clinit*();
BEGIN
    IF BasicCrypt__sinit THEN RETURN END;
    BasicCrypt__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicCrypt__clinit;
PROCEDURE BasicCrypt__initFields*(this: BasicCrypt);
BEGIN
    this.f_byteUtil := ByteUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicCrypt__initFields;
PROCEDURE BasicCrypt__init_1__pT*(this: BasicCrypt; l_keyAsString: Object);
  VAR
    l_key: JIntArray;
    l_commonStrings: Object;
    l_e: Object;
    jres_N67173: Object;
    jexc_N67173: Object;
    jtbrk_N67173: BOOLEAN;
    jtcont_N67173: BOOLEAN;
  PROCEDURE jtry_N67173();
  BEGIN
            l_key := jm_getByteArray_1__hT__cTsUtil(TsUtil__s_getInstance_0__h(), l_keyAsString);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67173;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicCrypt__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_key := jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67173 := FALSE; jtcont_N67173 := FALSE; jres_N67173 := NIL;
        jtry_N67173(); jres_N67173 := jr_takeExc();
        IF jres_N67173 # NIL THEN
            jexc_N67173 := jr_excObj(jres_N67173);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67173) THEN
                l_e := jexc_N67173;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jr_str("AbCrypt(alg,key)"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67173);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_key := l_key;
END BasicCrypt__init_1__pT;
PROCEDURE BasicCrypt__new_1__pT*(l_keyAsString: Object): Object;
  VAR this: BasicCrypt;
BEGIN
    BasicCrypt__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicCrypt__init_1__pT(this, l_keyAsString);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicCrypt__new_1__pT;
PROCEDURE (VAR this: BasicCryptDesc) m_encrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67445: Object;
    jexc_N67445: Object;
    jtbrk_N67445: BOOLEAN;
    jtcont_N67445: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N67445();
  BEGIN
            jretv := BasicCrypt__u_mutilate_1__hAB(this.jself, l_array); jret := TRUE; RETURN;
  END jtry_N67445;
BEGIN
        jtbrk_N67445 := FALSE; jtcont_N67445 := FALSE; jres_N67445 := NIL;
        jtry_N67445(); jres_N67445 := jr_takeExc();
        IF jres_N67445 # NIL THEN
            jexc_N67445 := jr_excObj(jres_N67445);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N67445) THEN
                l_e := jexc_N67445;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("Encrypt Failed"), this.jself, jr_str("encrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N67445);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_encrypt_1__pAB_rAB;
PROCEDURE (VAR this: BasicCryptDesc) m_decrypt_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67661: Object;
    jexc_N67661: Object;
    jtbrk_N67661: BOOLEAN;
    jtcont_N67661: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N67661();
  BEGIN
            jretv := BasicCrypt__u_mutilate_1__hAB(this.jself, l_array); jret := TRUE; RETURN;
  END jtry_N67661;
BEGIN
        jtbrk_N67661 := FALSE; jtcont_N67661 := FALSE; jres_N67661 := NIL;
        jtry_N67661(); jres_N67661 := jr_takeExc();
        IF jres_N67661 # NIL THEN
            jexc_N67661 := jr_excObj(jres_N67661);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N67661) THEN
                l_e := jexc_N67661;
            PreLogUtil__s_putOE_4__hTOTU(jr_str("decrypt Failed"), this.jself, jr_str("decrypt"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N67661);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_decrypt_1__pAB_rAB;
PROCEDURE (VAR this: BasicCryptDesc) m_mutilate_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_value: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_index := 0;
        WHILE (l_index < jr_alen(this.f_key)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := this.f_key.a[l_index];
            l_array := jm_xor_2__hABI__cByteUtil(this.f_byteUtil, l_array, l_value);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_array;
    RETURN NIL;
END m_mutilate_1__pAB_rAB;

