(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.crypt*)

(*jclass DatabaseEncoder extends Object*)
TYPE
  DatabaseEncoder* = POINTER TO DatabaseEncoderDesc;
  DatabaseEncoderDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DatabaseEncoder__sinit: BOOLEAN;
PROCEDURE DatabaseEncoder__clinit*();
BEGIN
    IF DatabaseEncoder__sinit THEN RETURN END;
    DatabaseEncoder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DatabaseEncoder__clinit;
PROCEDURE DatabaseEncoder__initFields*(this: DatabaseEncoder);
BEGIN
END DatabaseEncoder__initFields;
PROCEDURE DatabaseEncoder__init_0__p*(this: DatabaseEncoder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DatabaseEncoder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DatabaseEncoder__init_0__p;
PROCEDURE DatabaseEncoder__new_0__p*(): Object;
  VAR this: DatabaseEncoder;
BEGIN
    DatabaseEncoder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DatabaseEncoder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DatabaseEncoder__new_0__p;
PROCEDURE DatabaseEncoder__s_encode_1__pAB*(l_value: JIntArray): Object;
  VAR
    l_array: JIntArray;
    l_stringBuffer: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69700: Object;
    jexc_N69700: Object;
    jtbrk_N69700: BOOLEAN;
    jtcont_N69700: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69700();
  BEGIN
            l_array := l_value;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_array)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cByte(Byte__new_1__hI(l_array.a[l_index])));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index < (jr_alen(l_array) - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N69700;
BEGIN
    DatabaseEncoder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69700 := FALSE; jtcont_N69700 := FALSE; jres_N69700 := NIL;
        jtry_N69700(); jres_N69700 := jr_takeExc();
        IF jres_N69700 # NIL THEN
            jexc_N69700 := jr_excObj(jres_N69700);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69700) THEN
                l_e := jexc_N69700;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("DatabaseEncoder"), jr_str("decode"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69700);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END DatabaseEncoder__s_encode_1__pAB;
PROCEDURE DatabaseEncoder__s_decode_1__pT*(l_value_j1: Object): JIntArray;
  VAR
    l_tokenizer: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_decode: JIntArray;
    l_byteOfData: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70284: Object;
    jexc_N70284: Object;
    jtbrk_N70284: BOOLEAN;
    jtcont_N70284: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N70284();
  BEGIN
            l_tokenizer := Tokenizer__new_1__hT(jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_vector := jm_getTokensFromString_2__hTO__cTokenizer(l_tokenizer, l_value_j1, BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_vector);
            IF jr_exc # NIL THEN RETURN END;
            l_decode := jr_newIntArray(l_size);
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_byteOfData := jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_vector), l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_decode.a[l_index] := Byte__s_parseByte_1__hT(l_byteOfData);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_decode; jret := TRUE; RETURN;
  END jtry_N70284;
BEGIN
    DatabaseEncoder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70284 := FALSE; jtcont_N70284 := FALSE; jres_N70284 := NIL;
        jtry_N70284(); jres_N70284 := jr_takeExc();
        IF jres_N70284 # NIL THEN
            jexc_N70284 := jr_excObj(jres_N70284);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70284) THEN
                l_e := jexc_N70284;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putSE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("DatabaseEncoder"), jr_str("decode"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N70284);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END DatabaseEncoder__s_decode_1__pT;

