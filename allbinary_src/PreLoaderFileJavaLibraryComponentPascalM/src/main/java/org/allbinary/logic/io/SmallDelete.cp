(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass SmallDelete extends Object*)
TYPE
  SmallDelete* = POINTER TO SmallDeleteDesc;
  SmallDeleteDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_fileName*: Object;
    f_string*: Object;
  END;
VAR
  SmallDelete__sinit: BOOLEAN;
PROCEDURE SmallDelete__clinit*();
BEGIN
    IF SmallDelete__sinit THEN RETURN END;
    SmallDelete__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SmallDelete__clinit;
PROCEDURE SmallDelete__initFields*(this: SmallDelete);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SmallDelete__initFields;
PROCEDURE SmallDelete__init_1__pT*(this: SmallDelete; l_fileName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SmallDelete__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_fileName := l_fileName;
        this.f_string := jm_readAsString_1__hT__cAbFileSystem(AbFileSystem__s_getInstance_0__h(), l_fileName);
        IF jr_exc # NIL THEN RETURN END;
END SmallDelete__init_1__pT;
PROCEDURE SmallDelete__new_1__pT*(l_fileName: Object): Object;
  VAR this: SmallDelete;
BEGIN
    SmallDelete__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SmallDelete__init_1__pT(this, l_fileName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SmallDelete__new_1__pT;
PROCEDURE (VAR this: SmallDeleteDesc) m_deleteAtStart_2__pTT_rZ*(l_start: Object; l_end: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
    l_endIndex: INTEGER;
    l_text: Object;
    l_idFile: Object;
    l_idOutData: Object;
    l_e: Object;
    jres_N69142: Object;
    jexc_N69142: Object;
    jtbrk_N69142: BOOLEAN;
    jtcont_N69142: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69142();
  BEGIN
            
            
            l_beginIndex := jm_indexOf_1__hT__cString(this.f_string, l_start);
            IF jr_exc # NIL THEN RETURN END;
            l_endIndex := jm_indexOf_1__hT__cString(this.f_string, l_end);
            IF jr_exc # NIL THEN RETURN END;
            IF (((((l_endIndex > l_beginIndex) & (l_beginIndex >= 0)) & (l_endIndex >= 0)) & (l_beginIndex < 10)) & (l_endIndex < 525)) THEN
                l_text := jm_substring_2__hII__cString(this.f_string, l_endIndex, jm_length_0__h__cString(this.f_string));
                IF jr_exc # NIL THEN RETURN END;
                l_idFile := FileOutputStream__new_1__hT(this.f_fileName);
                IF jr_exc # NIL THEN RETURN END;
                l_idOutData := DataOutputStream__new_1__hO(l_idFile);
                IF jr_exc # NIL THEN RETURN END;
                jm_writeBytes_1__hT__cDataOutputStream(l_idOutData, l_text);
                IF jr_exc # NIL THEN RETURN END;
                jretv := TRUE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N69142;
BEGIN
        jtbrk_N69142 := FALSE; jtcont_N69142 := FALSE; jres_N69142 := NIL;
        jtry_N69142(); jres_N69142 := jr_takeExc();
        IF jres_N69142 # NIL THEN
            jexc_N69142 := jr_excObj(jres_N69142);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69142) THEN
                l_e := jexc_N69142;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("deleteAtStart"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69142);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_deleteAtStart_2__pTT_rZ;
PROCEDURE (VAR this: SmallDeleteDesc) m_deleteBetween_3__pTTT_rZ*(l_start: Object; l_end: Object; l_newText: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
    l_endIndex: INTEGER;
    l_newStart: Object;
    l_text: Object;
    l_idFile: Object;
    l_idOutData: Object;
    l_e: Object;
    jres_N69867: Object;
    jexc_N69867: Object;
    jtbrk_N69867: BOOLEAN;
    jtcont_N69867: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69867();
  BEGIN
            
            
            l_beginIndex := jm_indexOf_1__hT__cString(this.f_string, l_start);
            IF jr_exc # NIL THEN RETURN END;
            l_endIndex := jm_indexOf_1__hT__cString(this.f_string, l_end);
            IF jr_exc # NIL THEN RETURN END;
            IF (((((l_endIndex > l_beginIndex) & (l_beginIndex >= 0)) & (l_endIndex >= 0)) & (l_beginIndex < 50)) & (l_endIndex < 425)) THEN
                l_newStart := jm_substring_2__hII__cString(this.f_string, 0, l_beginIndex);
                IF jr_exc # NIL THEN RETURN END;
                l_text := jm_substring_2__hII__cString(this.f_string, (l_endIndex + jm_length_0__h__cString(l_end)), jm_length_0__h__cString(this.f_string));
                IF jr_exc # NIL THEN RETURN END;
                l_idFile := FileOutputStream__new_1__hT(this.f_fileName);
                IF jr_exc # NIL THEN RETURN END;
                l_idOutData := DataOutputStream__new_1__hO(l_idFile);
                IF jr_exc # NIL THEN RETURN END;
                jm_writeBytes_1__hT__cDataOutputStream(l_idOutData, jr_concat(jr_concat(l_newStart, l_newText), l_text));
                IF jr_exc # NIL THEN RETURN END;
                jretv := TRUE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N69867;
BEGIN
        jtbrk_N69867 := FALSE; jtcont_N69867 := FALSE; jres_N69867 := NIL;
        jtry_N69867(); jres_N69867 := jr_takeExc();
        IF jres_N69867 # NIL THEN
            jexc_N69867 := jr_excObj(jres_N69867);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69867) THEN
                l_e := jexc_N69867;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("deleteAtStart"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69867);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_deleteBetween_3__pTTT_rZ;

