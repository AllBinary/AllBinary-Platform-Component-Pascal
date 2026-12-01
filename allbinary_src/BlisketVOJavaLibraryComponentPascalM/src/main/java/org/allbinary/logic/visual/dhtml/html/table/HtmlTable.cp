(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.table*)

(*jclass HtmlTable extends HtmlTag*)
TYPE
  HtmlTable* = POINTER TO HtmlTableDesc;
  HtmlTableDesc* = EXTENSIBLE RECORD (HtmlTagDesc)
    f_END*: Object;
    f_START*: Object;
    f_ENDTAG*: Object;
    f_CLASS*: Object;
    f_DIRECTION*: Object;
    f_ID*: Object;
    f_LANG*: Object;
    f_UNITS*: Object;
    f_BORDER*: Object;
    f_CELLPADDING*: Object;
    f_CELLSPACING*: Object;
    f_COLS*: Object;
    f_FLOAT*: Object;
    f_FRAME*: Object;
    f_RULES*: Object;
    f_STYLE*: Object;
    f_BORDERCOLLAPSE*: Object;
    f_numberOfColumns*: INTEGER;
    f_before*: Object;
    f_border*: Object;
    f_cellpadding*: Object;
    f_cellspacing*: Object;
    f_style*: Object;
    f_name*: Object;
    f_after*: Object;
    f_htmlRowsVector*: Object;
  END;
VAR
  HtmlTable__sinit: BOOLEAN;
PROCEDURE HtmlTable__clinit*();
BEGIN
    IF HtmlTable__sinit THEN RETURN END;
    HtmlTable__sinit := TRUE;
    HtmlTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlTable__clinit;
PROCEDURE HtmlTable__initFields*(this: HtmlTable);
BEGIN
    this.f_END := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START := jr_str("<table ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDTAG := jr_str("</table>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLASS := jr_str("class");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DIRECTION := jr_str("dir");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ID := jr_str("id");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LANG := jr_str("lang");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNITS := jr_str("units");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BORDER := jr_str("border");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CELLPADDING := jr_str("cellpadding");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CELLSPACING := jr_str("cellspacing");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLS := jr_str("cols");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FLOAT := jr_str("float");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FRAME := jr_str("frame");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RULES := jr_str("rules");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STYLE := jr_str("style");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BORDERCOLLAPSE := jr_str("border-collapse: collapse");
    IF jr_exc # NIL THEN RETURN END;
    this.f_numberOfColumns := 0;
END HtmlTable__initFields;
PROCEDURE HtmlTable__init_4__pTTTT*(this: HtmlTable; l_before: Object; l_cellpadding: Object; l_cellspacing: Object; l_after: Object);
BEGIN
    HtmlTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlTable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_before := l_before;
        this.f_cellpadding := l_cellpadding;
        this.f_cellspacing := l_cellspacing;
        this.f_after := l_after;
        this.f_htmlRowsVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        HtmlTable__u_addAttribute_2__hTT(this, this.f_BORDER, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        HtmlTable__u_addAttribute_2__hTT(this, this.f_CELLPADDING, this.f_cellpadding);
        IF jr_exc # NIL THEN RETURN END;
        HtmlTable__u_addAttribute_2__hTT(this, this.f_CELLSPACING, this.f_cellspacing);
        IF jr_exc # NIL THEN RETURN END;
        HtmlTable__u_addAttribute_2__hTT(this, this.f_STYLE, this.f_BORDERCOLLAPSE);
        IF jr_exc # NIL THEN RETURN END;
END HtmlTable__init_4__pTTTT;
PROCEDURE HtmlTable__new_4__pTTTT*(l_before: Object; l_cellpadding: Object; l_cellspacing: Object; l_after: Object): Object;
  VAR this: HtmlTable;
BEGIN
    HtmlTable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlTable__init_4__pTTTT(this, l_before, l_cellpadding, l_cellspacing, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlTable__new_4__pTTTT;
PROCEDURE (VAR this: HtmlTableDesc) m_addRow_1__pO_rV*(l_htmlRow: Object), EXTENSIBLE;
BEGIN
        IF (this.f_numberOfColumns < jm_getNumberOfColumns_0__h__cHtmlRow(l_htmlRow)) THEN
            this.f_numberOfColumns := jm_getNumberOfColumns_0__h__cHtmlRow(l_htmlRow);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_htmlRowsVector, l_htmlRow);
        IF jr_exc # NIL THEN RETURN END;
END m_addRow_1__pO_rV;
PROCEDURE (VAR this: HtmlTableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_result: Object;
    l_attributeKeys: JObjArray;
    l_key: Object;
    l_value: Object;
    l_i: INTEGER;
    l_size: INTEGER;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_attributeKeys := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(this.f_otherAttributes));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := this.f_before;
        l_result := jr_concat(l_result, this.f_START);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_str(" "));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < jr_alen(l_attributeKeys)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_attributeKeys.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(HtmlTable__uget_otherAttributes(this.jself), l_key));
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
        l_result := jr_concat(l_result, this.f_END);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_htmlRowsVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_result := jr_concat(l_result, jm_toString_0__h__cObject(jm_get_1__hI__cBasicArrayList(this.f_htmlRowsVector, l_i)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_result := jr_concat(l_result, jr_str(" "));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_ENDTAG);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_after);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_toString_0__p_rT;

