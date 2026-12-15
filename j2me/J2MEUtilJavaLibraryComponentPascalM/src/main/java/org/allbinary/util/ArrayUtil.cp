(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ArrayUtil extends Object*)
TYPE
  ArrayUtil* = POINTER TO ArrayUtilDesc;
  ArrayUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_mathUtil*: Object;
  END;
VAR
  ArrayUtil__sinit: BOOLEAN;
  ArrayUtil__sv_instance*: Object;
PROCEDURE ArrayUtil__sget_instance*(): Object; BEGIN ArrayUtil__clinit(); RETURN ArrayUtil__sv_instance END ArrayUtil__sget_instance;
PROCEDURE ArrayUtil__sset_instance*(v: Object): Object; BEGIN ArrayUtil__clinit(); ArrayUtil__sv_instance := v; RETURN v END ArrayUtil__sset_instance;
PROCEDURE ArrayUtil__clinit*();
BEGIN
    IF ArrayUtil__sinit THEN RETURN END;
    ArrayUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ArrayUtil__sv_instance := ArrayUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ArrayUtil__clinit;
PROCEDURE ArrayUtil__initFields*(this: ArrayUtil);
BEGIN
    this.f_mathUtil := MathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ArrayUtil__initFields;
PROCEDURE ArrayUtil__init_0__p*(this: ArrayUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ArrayUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ArrayUtil__init_0__p;
PROCEDURE ArrayUtil__new_0__p*(): Object;
  VAR this: ArrayUtil;
BEGIN
    ArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArrayUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArrayUtil__new_0__p;
PROCEDURE ArrayUtil__s_getInstance_0__p*(): Object;
BEGIN
    ArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ArrayUtil__sget_instance();
    RETURN NIL;
END ArrayUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOf_2__pAOI_rAO*(l_original: JObjArray; l_newLength: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN ArrayUtil__u_copyOfType_3__hAOIU(this.jself, l_original, l_newLength, jr_classOf(l_original));
    RETURN NIL;
END m_copyOf_2__pAOI_rAO;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfType_3__pAOIO_rAO*(l_original: JObjArray; l_newLength: INTEGER; l_newType: Object): JObjArray, EXTENSIBLE;
  VAR
    l_copy: JObjArray;
BEGIN
        l_copy := jr_newObjArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hAOIAOII(l_original, 0, l_copy, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy;
    RETURN NIL;
END m_copyOfType_3__pAOIO_rAO;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfbyte_2__pABI_rAB*(l_original_j1: JIntArray; l_newLength: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_copy_j1: JIntArray;
BEGIN
        l_copy_j1 := jr_newIntArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hABIABII(l_original_j1, 0, l_copy_j1, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j1), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j1;
    RETURN NIL;
END m_copyOfbyte_2__pABI_rAB;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfshort_2__pASI_rAS*(l_original_j2: JIntArray; l_newLength: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_copy_j2: JIntArray;
BEGIN
        l_copy_j2 := jr_newIntArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hASIASII(l_original_j2, 0, l_copy_j2, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j2), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j2;
    RETURN NIL;
END m_copyOfshort_2__pASI_rAS;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfint_2__pAII_rAI*(l_original_j3: JIntArray; l_newLength: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_copy_j3: JIntArray;
BEGIN
        l_copy_j3 := jr_newIntArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hAIIAIII(l_original_j3, 0, l_copy_j3, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j3), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j3;
    RETURN NIL;
END m_copyOfint_2__pAII_rAI;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOflong_2__pAJI_rAJ*(l_original_j4: JLongArray; l_newLength: INTEGER): JLongArray, EXTENSIBLE;
  VAR
    l_copy_j4: JLongArray;
BEGIN
        l_copy_j4 := jr_newLongArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hAJIAJII(l_original_j4, 0, l_copy_j4, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j4), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j4;
    RETURN NIL;
END m_copyOflong_2__pAJI_rAJ;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfchar_2__pACI_rAC*(l_original_j5: JIntArray; l_newLength: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_copy_j5: JIntArray;
BEGIN
        l_copy_j5 := jr_newIntArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hACIACII(l_original_j5, 0, l_copy_j5, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j5), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j5;
    RETURN NIL;
END m_copyOfchar_2__pACI_rAC;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOffloat_2__pAFI_rAF*(l_original_j6: JFloatArray; l_newLength: INTEGER): JFloatArray, EXTENSIBLE;
  VAR
    l_copy_j6: JFloatArray;
BEGIN
        l_copy_j6 := jr_newFloatArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hAFIAFII(l_original_j6, 0, l_copy_j6, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j6), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j6;
    RETURN NIL;
END m_copyOffloat_2__pAFI_rAF;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfdouble_2__pADI_rAD*(l_original_j7: JDoubleArray; l_newLength: INTEGER): JDoubleArray, EXTENSIBLE;
  VAR
    l_copy_j7: JDoubleArray;
BEGIN
        l_copy_j7 := jr_newDoubleArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hADIADII(l_original_j7, 0, l_copy_j7, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j7), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j7;
    RETURN NIL;
END m_copyOfdouble_2__pADI_rAD;
PROCEDURE (VAR this: ArrayUtilDesc) m_copyOfboolean_2__pAZI_rAZ*(l_original_j8: JBoolArray; l_newLength: INTEGER): JBoolArray, EXTENSIBLE;
  VAR
    l_copy_j8: JBoolArray;
BEGIN
        l_copy_j8 := jr_newBoolArray(l_newLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        System__s_arraycopy_5__hAZIAZII(l_original_j8, 0, l_copy_j8, 0, jm_min_2__hII__cMathUtil(this.f_mathUtil, jr_alen(l_original_j8), l_newLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_copy_j8;
    RETURN NIL;
END m_copyOfboolean_2__pAZI_rAZ;
PROCEDURE (VAR this: ArrayUtilDesc) m_reverse_1__pAI_rV*(l_intArray: JIntArray), EXTENSIBLE;
  VAR
    l_length: INTEGER;
    l_temp: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_length := (jr_alen(l_intArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        
        l_size := jr_idiv(l_length, 2);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index <= l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_temp := l_intArray.a[l_index];
            l_intArray.a[l_index] := l_intArray.a[(l_length - l_index)];
            IF jr_exc # NIL THEN RETURN END;
            l_intArray.a[(l_length - l_index)] := l_temp;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reverse_1__pAI_rV;
PROCEDURE (VAR this: ArrayUtilDesc) m_flip_3__pAIII_rV*(l_intArray: JIntArray; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
  VAR
    l_length: INTEGER;
    l_temp: INTEGER;
    l_index: INTEGER;
    l_rowIndex: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
BEGIN
        l_length := (l_height - 1);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_y := 0;
        WHILE (l_y <= jr_idiv(l_length, 2)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_x := 0;
        WHILE (l_x < l_width) DO
            IF jr_exc # NIL THEN RETURN END;
                l_rowIndex := ((((l_length - l_y)) * l_width));
                IF jr_exc # NIL THEN RETURN END;
                l_index := (l_x + ((l_y * l_width)));
                IF jr_exc # NIL THEN RETURN END;
                l_temp := l_intArray.a[l_index];
                l_intArray.a[l_index] := l_intArray.a[(l_rowIndex + l_x)];
                IF jr_exc # NIL THEN RETURN END;
                l_intArray.a[(l_rowIndex + l_x)] := l_temp;
                IF jr_exc # NIL THEN RETURN END;
            l_x := l_x + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_y := l_y + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_flip_3__pAIII_rV;
PROCEDURE (VAR this: ArrayUtilDesc) m_toStringFromTwoDimensionaArray_1__pAI2_rT*(l_twoDimensionalIntArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
    l_endIndex: INTEGER;
    l_endIndex2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endIndex := jr_alen(l_twoDimensionalIntArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endIndex2 := jr_alen(jr_toIntArray(l_twoDimensionalIntArray.a[0]));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_endIndex) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BRACE_OPEN__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := 0;
        WHILE (l_index2 < l_endIndex2) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_twoDimensionalIntArray.a[l_index](JIntArray).a[l_index2]);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
                IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BRACE_CLOSE__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toStringFromTwoDimensionaArray_1__pAI2_rT;
PROCEDURE (VAR this: ArrayUtilDesc) m_toStringFromObjectArray_1__pAO_rT*(l_objectArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_objectArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_objectArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toStringFromObjectArray_1__pAO_rT;
PROCEDURE (VAR this: ArrayUtilDesc) m_toStringFromByteArray_1__pAB_rT*(l_byteArray: JIntArray): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_byteArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendbyte_1__hI__cStringMaker(l_stringBuffer, l_byteArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toStringFromByteArray_1__pAB_rT;

