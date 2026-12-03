(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.select*)

(*jclass HtmlSelect extends HtmlTag*)
TYPE
  HtmlSelect* = POINTER TO HtmlSelectDesc;
  HtmlSelectDesc* = EXTENSIBLE RECORD (HtmlTagDesc)
    f_END*: Object;
    f_STARTSELECT*: Object;
    f_ENDSELECT*: Object;
    f_SIZE*: Object;
    f_NAME*: Object;
    f_STARTOPTION*: Object;
    f_SELETED*: Object;
    f_ENDOPTION*: Object;
    f_before*: Object;
    f_name*: Object;
    f_after*: Object;
    f_size*: Object;
    f_selected*: Object;
    f_options*: Object;
    f_multiple*: Object;
    f_isMultipleSelect*: BOOLEAN;
  END;
VAR
  HtmlSelect__sinit: BOOLEAN;
PROCEDURE HtmlSelect__clinit*();
BEGIN
    IF HtmlSelect__sinit THEN RETURN END;
    HtmlSelect__sinit := TRUE;
    HtmlTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlSelect__clinit;
PROCEDURE HtmlSelect__initFields*(this: HtmlSelect);
BEGIN
    this.f_END := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STARTSELECT := jr_str("<SELECT ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDSELECT := jr_str("</SELECT>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SIZE := jr_strx('SIZE=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_strx('NAME=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_STARTOPTION := jr_str("<OPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SELETED := jr_str("SELECTED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDOPTION := jr_str("</OPTION>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_multiple := jr_str("multiple");
    IF jr_exc # NIL THEN RETURN END;
    this.f_isMultipleSelect := FALSE;
END HtmlSelect__initFields;
PROCEDURE HtmlSelect__init_4__pTTTT*(this: HtmlSelect; l_before: Object; l_size: Object; l_name: Object; l_after: Object);
BEGIN
    HtmlTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlSelect__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_before := l_before;
        this.f_size := l_size;
        this.f_name := l_name;
        this.f_after := l_after;
        this.f_options := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END HtmlSelect__init_4__pTTTT;
PROCEDURE HtmlSelect__new_4__pTTTT*(l_before: Object; l_size: Object; l_name: Object; l_after: Object): Object;
  VAR this: HtmlSelect;
BEGIN
    HtmlSelect__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlSelect__init_4__pTTTT(this, l_before, l_size, l_name, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlSelect__new_4__pTTTT;
PROCEDURE (VAR this: HtmlSelectDesc) m_addOption_1__pT_rV*(l_key: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hT__cBasicArrayList(this.f_options, l_key);
        IF jr_exc # NIL THEN RETURN END;
END m_addOption_1__pT_rV;
PROCEDURE (VAR this: HtmlSelectDesc) m_addOptions_1__pT_rV*(l_fileName: Object), EXTENSIBLE;
  VAR
    l_lineReader: Object;
    l_option: Object;
    l_e: Object;
    jres_N71589: Object;
    jexc_N71589: Object;
    jtbrk_N71589: BOOLEAN;
    jtcont_N71589: BOOLEAN;
  PROCEDURE jtry_N71589();
  BEGIN
            l_lineReader := LineReader__new_1__hT(l_fileName);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_hasNext_0__h__cLineReader(l_lineReader) DO
                IF jr_exc # NIL THEN RETURN END;
                l_option := jm_next_0__h__cLineReader(l_lineReader);
                IF jr_exc # NIL THEN RETURN END;
                HtmlSelect__u_addOption_1__hT(this.jself, l_option);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71589;
BEGIN
        jtbrk_N71589 := FALSE; jtcont_N71589 := FALSE; jres_N71589 := NIL;
        jtry_N71589(); jres_N71589 := jr_takeExc();
        IF jres_N71589 # NIL THEN
            jexc_N71589 := jr_excObj(jres_N71589);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71589) THEN
                l_e := jexc_N71589;
            HtmlSelect__u_addOption_1__hT(this.jself, jr_str("Error"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71589);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addOptions_1__pT_rV;
PROCEDURE (VAR this: HtmlSelectDesc) m_setSelected_1__pT_rV*(l_selected: Object), EXTENSIBLE;
BEGIN
        this.f_selected := l_selected;
END m_setSelected_1__pT_rV;
PROCEDURE (VAR this: HtmlSelectDesc) m_isMultiple_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isMultipleSelect;
    RETURN FALSE;
END m_isMultiple_0__p_rZ;
PROCEDURE (VAR this: HtmlSelectDesc) m_setMultiple_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_isMultipleSelect := l_value;
END m_setMultiple_1__pZ_rV;
PROCEDURE (VAR this: HtmlSelectDesc) m_getOptions_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_result: Object;
    l_optionsArray: JObjArray;
    l_optionsSize: INTEGER;
    l_value: Object;
    l_i: INTEGER;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_optionsArray := jm_toArray_0__h__cBasicArrayList(this.f_options);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_optionsSize := jr_alen(l_optionsArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_optionsSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(l_optionsArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_value # NIL) & (jm_compareTo_1__hT__cString(l_value, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) # 0)) THEN
                l_result := jr_concat(l_result, this.f_STARTOPTION);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, this.f_END);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, l_value);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, this.f_ENDOPTION);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_getOptions_0__p_rT;
PROCEDURE (VAR this: HtmlSelectDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_result: Object;
    l_attributeKeys: JObjArray;
    l_attributeSize: INTEGER;
    l_key: Object;
    l_value: Object;
    l_i: INTEGER;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_attributeKeys := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(this.f_otherAttributes));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_attributeSize := jr_alen(l_attributeKeys);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := this.f_before;
        l_result := jr_concat(l_result, this.f_STARTSELECT);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_NAME);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strx('\" '));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_SIZE);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strx('\" '));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_attributeSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_attributeKeys.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(HtmlSelect__uget_otherAttributes(this.jself), l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_value # NIL) & (jm_compareTo_1__hT__cString(l_value, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) # 0)) THEN
                l_result := jr_concat(l_result, l_key);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, jr_strx('=\"'));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, l_value);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, jr_strx('\" '));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF HtmlSelect__u_isMultiple_0__h(this.jself) THEN
            l_result := jr_concat(l_result, jr_concat(jr_concat(jr_str(" "), this.f_multiple), jr_str(" ")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_END);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strO(HtmlSelect__u_getOptions_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_ENDSELECT);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_after);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_toString_0__p_rT;

