(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass LineReader extends Object*)
TYPE
  LineReader* = POINTER TO LineReaderDesc;
  LineReaderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_fileName*: Object;
    f_string*: Object;
    f_index*: INTEGER;
    f_idFile*: Object;
    f_idData*: Object;
  END;
VAR
  LineReader__sinit: BOOLEAN;
PROCEDURE LineReader__clinit*();
BEGIN
    IF LineReader__sinit THEN RETURN END;
    LineReader__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LineReader__clinit;
PROCEDURE LineReader__initFields*(this: LineReader);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_index := 0;
END LineReader__initFields;
PROCEDURE LineReader__init_1__pT*(this: LineReader; l_fileName: Object);
  VAR
    l_bytes: JIntArray;
    l_e: Object;
    jres_N69397: Object;
    jexc_N69397: Object;
    jtbrk_N69397: BOOLEAN;
    jtcont_N69397: BOOLEAN;
  PROCEDURE jtry_N69397();
  BEGIN
            l_bytes := jr_newIntArray(100000);
            IF jr_exc # NIL THEN RETURN END;
            this.f_fileName := l_fileName;
            this.f_idFile := AbFileInputStream__new_1__hT(l_fileName);
            IF jr_exc # NIL THEN RETURN END;
            jm_read_1__hAB__cAbFileInputStream(this.f_idFile, l_bytes);
            IF jr_exc # NIL THEN RETURN END;
            this.f_string := String__new_1__hAB(l_bytes);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69397;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LineReader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69397 := FALSE; jtcont_N69397 := FALSE; jres_N69397 := NIL;
        jtry_N69397(); jres_N69397 := jr_takeExc();
        IF jres_N69397 # NIL THEN
            jexc_N69397 := jr_excObj(jres_N69397);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69397) THEN
                l_e := jexc_N69397;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("File: "), l_fileName), this, jr_str("LineReader"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            END;
            ELSE
                jr_throw(jres_N69397);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LineReader__init_1__pT;
PROCEDURE LineReader__new_1__pT*(l_fileName: Object): Object;
  VAR this: LineReader;
BEGIN
    LineReader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LineReader__init_1__pT(this, l_fileName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LineReader__new_1__pT;
PROCEDURE (VAR this: LineReaderDesc) m_hasNext_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_nextIndex: INTEGER;
    l_e: Object;
    jres_N69749: Object;
    jexc_N69749: Object;
    jtbrk_N69749: BOOLEAN;
    jtcont_N69749: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69749();
  BEGIN
            l_nextIndex := jm_indexOf_2__hTI__cString(this.f_string, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()), LineReader__uget_index(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_nextIndex = (-1)) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69749;
BEGIN
        jtbrk_N69749 := FALSE; jtcont_N69749 := FALSE; jres_N69749 := NIL;
        jtry_N69749(); jres_N69749 := jr_takeExc();
        IF jres_N69749 # NIL THEN
            jexc_N69749 := jr_excObj(jres_N69749);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69749) THEN
                l_e := jexc_N69749;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(LineReader__uget_commonStrings(this.jself)), this.jself, jr_str("hasNext"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF TRUE THEN
            END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69749);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_hasNext_0__p_rZ;
PROCEDURE (VAR this: LineReaderDesc) m_next_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_nextIndex: INTEGER;
    l_temp: Object;
    l_e: Object;
    jres_N70023: Object;
    jexc_N70023: Object;
    jtbrk_N70023: BOOLEAN;
    jtcont_N70023: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70023();
  BEGIN
            l_nextIndex := jm_indexOf_2__hTI__cString(this.f_string, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()), LineReader__uget_index(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_nextIndex = (-1)) THEN
                jr_throw(Exception__new_1__hT(jr_str("next() should have been called first")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_temp := jm_substring_2__hII__cString(this.f_string, LineReader__uget_index(this.jself), l_nextIndex);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(LineReader__uget_index(this.jself), (l_nextIndex + 1));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_temp; jret := TRUE; RETURN;
  END jtry_N70023;
BEGIN
        jtbrk_N70023 := FALSE; jtcont_N70023 := FALSE; jres_N70023 := NIL;
        jtry_N70023(); jres_N70023 := jr_takeExc();
        IF jres_N70023 # NIL THEN
            jexc_N70023 := jr_excObj(jres_N70023);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70023) THEN
                l_e := jexc_N70023;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(LineReader__uget_commonStrings(this.jself)), this.jself, jr_str("next"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF TRUE THEN
            END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70023);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_next_0__p_rT;

