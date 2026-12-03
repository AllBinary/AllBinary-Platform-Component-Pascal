(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass SimpleFileUtil extends Object*)
TYPE
  SimpleFileUtil* = POINTER TO SimpleFileUtilDesc;
  SimpleFileUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_NULL_WRITER*: Object;
    f_NULL_READER*: Object;
    f_commonStrings*: Object;
    f_nullUtil*: Object;
    f_streamUtil*: Object;
  END;
VAR
  SimpleFileUtil__sinit: BOOLEAN;
  SimpleFileUtil__sv_instance*: Object;
PROCEDURE SimpleFileUtil__sget_instance*(): Object; BEGIN SimpleFileUtil__clinit(); RETURN SimpleFileUtil__sv_instance END SimpleFileUtil__sget_instance;
PROCEDURE SimpleFileUtil__sset_instance*(v: Object): Object; BEGIN SimpleFileUtil__clinit(); SimpleFileUtil__sv_instance := v; RETURN v END SimpleFileUtil__sset_instance;
PROCEDURE SimpleFileUtil__clinit*();
BEGIN
    IF SimpleFileUtil__sinit THEN RETURN END;
    SimpleFileUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SimpleFileUtil__sv_instance := SimpleFileUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SimpleFileUtil__clinit;
PROCEDURE SimpleFileUtil__initFields*(this: SimpleFileUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_WRITER := SimpleFileUtil__s_nullWriter_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_READER := SimpleFileUtil__s_nullReader_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nullUtil := NullUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_streamUtil := StreamUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SimpleFileUtil__initFields;
PROCEDURE SimpleFileUtil__init_0__p*(this: SimpleFileUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleFileUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SimpleFileUtil__init_0__p;
PROCEDURE SimpleFileUtil__new_0__p*(): Object;
  VAR this: SimpleFileUtil;
BEGIN
    SimpleFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleFileUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleFileUtil__new_0__p;
PROCEDURE SimpleFileUtil__s_getInstance_0__p*(): Object;
BEGIN
    SimpleFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SimpleFileUtil__sget_instance();
    RETURN NIL;
END SimpleFileUtil__s_getInstance_0__p;
PROCEDURE SimpleFileUtil__s_nullOutputStream_0__p*(): Object;
BEGIN
    SimpleFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullOutputStream__sget_NULL_OUTPUT_STREAM();
    RETURN NIL;
END SimpleFileUtil__s_nullOutputStream_0__p;
PROCEDURE SimpleFileUtil__s_nullWriter_0__p*(): Object;
BEGIN
    SimpleFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullWriter__sget_NULL_WRITER();
    RETURN NIL;
END SimpleFileUtil__s_nullWriter_0__p;
PROCEDURE SimpleFileUtil__s_nullReader_0__p*(): Object;
BEGIN
    SimpleFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullReader__sget_NULL_READER();
    RETURN NIL;
END SimpleFileUtil__s_nullReader_0__p;
PROCEDURE (VAR this: SimpleFileUtilDesc) m_loadFileAsList_3__pOIAB_rO*(l_inputStream: Object; l_max: INTEGER; l_byteArray1: JIntArray): Object, EXTENSIBLE;
BEGIN
        RETURN SimpleFileUtil__u_loadFileAsListReturnLine_4__hOIABI(this.jself, l_inputStream, l_max, l_byteArray1, 0);
    RETURN NIL;
END m_loadFileAsList_3__pOIAB_rO;
PROCEDURE (VAR this: SimpleFileUtilDesc) m_loadFileAsListReturnLine_4__pOIABI_rO*(l_inputStream: Object; l_max: INTEGER; l_byteArray1: JIntArray; l_includeReturnLine: INTEGER): Object, EXTENSIBLE;
  VAR
    l_stringList: Object;
    l_byteArray: JIntArray;
    l_outputStream2: Object;
    l_e: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_startIndex: INTEGER;
    l_returnLine: INTEGER;
    l_s: Object;
    jres_N70838: Object;
    jexc_N70838: Object;
    jtbrk_N70838: BOOLEAN;
    jtcont_N70838: BOOLEAN;
  PROCEDURE jtry_N70838();
  BEGIN
            l_outputStream2 := ByteArrayOutputStream__new_1__hI(l_max);
            IF jr_exc # NIL THEN RETURN END;
            l_byteArray := jm_getByteArray_3__hOOAB__cStreamUtil(this.f_streamUtil, l_inputStream, l_outputStream2, l_byteArray1);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70838;
BEGIN
        l_stringList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputStream = NIL) THEN
            RETURN l_stringList;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_byteArray := jgetf_NULL_BYTE_ARRAY__cNullUtil(this.f_nullUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70838 := FALSE; jtcont_N70838 := FALSE; jres_N70838 := NIL;
        jtry_N70838(); jres_N70838 := jr_takeExc();
        IF jres_N70838 # NIL THEN
            jexc_N70838 := jr_excObj(jres_N70838);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70838) THEN
                l_e := jexc_N70838;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70838);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF (l_byteArray = NIL) THEN
            RETURN l_stringList;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_byteArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        
        l_returnLine := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_startIndex := l_index;
            WHILE ((l_index < (l_size - 1)) & (l_byteArray.a[l_index] # jr_i8(10))) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_includeReturnLine = 0) THEN
                IF ((l_index > 0) & (l_byteArray.a[(l_index - 1)] = jr_i8(13))) THEN
                    l_returnLine := 1;
                ELSE
                    l_returnLine := 0;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_s := String__new_3__hABII(l_byteArray, l_startIndex, ((((l_index + l_includeReturnLine) - l_returnLine) - l_startIndex)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_stringList, l_s);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_stringList;
    RETURN NIL;
END m_loadFileAsListReturnLine_4__pOIABI_rO;
PROCEDURE (VAR this: SimpleFileUtilDesc) m_createStringFromArrayOfStrings_1__pAT_rT*(l_stringArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_stringArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringMaker, l_stringArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringMaker);
    RETURN NIL;
END m_createStringFromArrayOfStrings_1__pAT_rT;

