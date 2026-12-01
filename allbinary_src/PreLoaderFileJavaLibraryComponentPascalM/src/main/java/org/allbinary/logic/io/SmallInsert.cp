(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass SmallInsert extends Object*)
TYPE
  SmallInsert* = POINTER TO SmallInsertDesc;
  SmallInsertDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_fileName*: Object;
    f_string*: Object;
  END;
VAR
  SmallInsert__sinit: BOOLEAN;
PROCEDURE SmallInsert__clinit*();
BEGIN
    IF SmallInsert__sinit THEN RETURN END;
    SmallInsert__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SmallInsert__clinit;
PROCEDURE SmallInsert__initFields*(this: SmallInsert);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SmallInsert__initFields;
PROCEDURE SmallInsert__init_1__pT*(this: SmallInsert; l_fileName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SmallInsert__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_fileName := l_fileName;
        this.f_string := jm_readAsString_1__hT__cAbFileSystem(AbFileSystem__s_getInstance_0__h(), l_fileName);
        IF jr_exc # NIL THEN RETURN END;
END SmallInsert__init_1__pT;
PROCEDURE SmallInsert__new_1__pT*(l_fileName: Object): Object;
  VAR this: SmallInsert;
BEGIN
    SmallInsert__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SmallInsert__init_1__pT(this, l_fileName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SmallInsert__new_1__pT;
PROCEDURE (VAR this: SmallInsertDesc) m_atBeginning_1__pT_rZ*(l_text: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_idFile: Object;
    l_idOutData: Object;
    l_e: Object;
    jres_N69368: Object;
    jexc_N69368: Object;
    jtbrk_N69368: BOOLEAN;
    jtcont_N69368: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69368();
  BEGIN
            l_idFile := FileOutputStream__new_1__hT(this.f_fileName);
            IF jr_exc # NIL THEN RETURN END;
            l_idOutData := DataOutputStream__new_1__hO(l_idFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeBytes_1__hT__cDataOutputStream(l_idOutData, jr_concat(l_text, this.f_string));
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69368;
BEGIN
        jtbrk_N69368 := FALSE; jtcont_N69368 := FALSE;
        jtry_N69368(); jres_N69368 := jr_takeExc();
        IF jres_N69368 # NIL THEN
            jexc_N69368 := jr_excObj(jres_N69368);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69368) THEN
                l_e := jexc_N69368;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insertAtBeginning"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69368);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_atBeginning_1__pT_rZ;
PROCEDURE (VAR this: SmallInsertDesc) m_after_2__pTT_rZ*(l_text: Object; l_after: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_start: Object;
    l_end: Object;
    l_idFile: Object;
    l_idOutData: Object;
    l_e: Object;
    jres_N69748: Object;
    jexc_N69748: Object;
    jtbrk_N69748: BOOLEAN;
    jtcont_N69748: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69748();
  BEGIN
            l_index := jm_indexOf_1__hT__cString(this.f_string, l_after);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_index < 0) THEN
                jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jr_concat(jr_str("No such start: "), l_after), jr_str(" in: ")), this.f_string));
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := (l_index + jm_length_0__h__cString(l_after));
            IF jr_exc # NIL THEN RETURN END;
            l_start := jm_substring_2__hII__cString(this.f_string, 0, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_end := jm_substring_2__hII__cString(this.f_string, (l_index + 1), jm_length_0__h__cString(this.f_string));
            IF jr_exc # NIL THEN RETURN END;
            l_idFile := FileOutputStream__new_1__hT(this.f_fileName);
            IF jr_exc # NIL THEN RETURN END;
            l_idOutData := DataOutputStream__new_1__hO(l_idFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeBytes_1__hT__cDataOutputStream(l_idOutData, jr_concat(jr_concat(l_start, l_text), l_end));
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cDataOutputStream(l_idOutData);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cFileOutputStream(l_idFile);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69748;
BEGIN
        jtbrk_N69748 := FALSE; jtcont_N69748 := FALSE;
        jtry_N69748(); jres_N69748 := jr_takeExc();
        IF jres_N69748 # NIL THEN
            jexc_N69748 := jr_excObj(jres_N69748);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69748) THEN
                l_e := jexc_N69748;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("after"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69748);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_after_2__pTT_rZ;
PROCEDURE (VAR this: SmallInsertDesc) m_atEnd_1__pT_rZ*(l_text: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_idFile: Object;
    l_idOutData: Object;
    l_e: Object;
    jres_N70549: Object;
    jexc_N70549: Object;
    jtbrk_N70549: BOOLEAN;
    jtcont_N70549: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N70549();
  BEGIN
            l_idFile := FileOutputStream__new_1__hT(this.f_fileName);
            IF jr_exc # NIL THEN RETURN END;
            l_idOutData := DataOutputStream__new_1__hO(l_idFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeBytes_1__hT__cDataOutputStream(l_idOutData, jr_concat(this.f_string, l_text));
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N70549;
BEGIN
        jtbrk_N70549 := FALSE; jtcont_N70549 := FALSE;
        jtry_N70549(); jres_N70549 := jr_takeExc();
        IF jres_N70549 # NIL THEN
            jexc_N70549 := jr_excObj(jres_N70549);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N70549) THEN
                l_e := jexc_N70549;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insertAtEnd"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N70549);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_atEnd_1__pT_rZ;

