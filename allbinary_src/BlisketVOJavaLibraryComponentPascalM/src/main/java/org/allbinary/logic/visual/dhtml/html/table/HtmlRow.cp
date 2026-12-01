(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.table*)

(*jclass HtmlRow extends HtmlTag*)
TYPE
  HtmlRow* = POINTER TO HtmlRowDesc;
  HtmlRowDesc* = EXTENSIBLE RECORD (HtmlTagDesc)
    f_END*: Object;
    f_START*: Object;
    f_ENDTAG*: Object;
    f_numberOfColumns*: INTEGER;
    f_before*: Object;
    f_after*: Object;
    f_htmlCellsVector*: Object;
  END;
VAR
  HtmlRow__sinit: BOOLEAN;
PROCEDURE HtmlRow__clinit*();
BEGIN
    IF HtmlRow__sinit THEN RETURN END;
    HtmlRow__sinit := TRUE;
    HtmlTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlRow__clinit;
PROCEDURE HtmlRow__initFields*(this: HtmlRow);
BEGIN
    this.f_END := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START := jr_str("<tr ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDTAG := jr_str("</tr>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_numberOfColumns := 0;
END HtmlRow__initFields;
PROCEDURE HtmlRow__init_2__pTT*(this: HtmlRow; l_before: Object; l_after: Object);
BEGIN
    HtmlTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlRow__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_before := String__new_1__hT(l_before);
        IF jr_exc # NIL THEN RETURN END;
        this.f_after := String__new_1__hT(l_after);
        IF jr_exc # NIL THEN RETURN END;
        this.f_htmlCellsVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END HtmlRow__init_2__pTT;
PROCEDURE HtmlRow__new_2__pTT*(l_before: Object; l_after: Object): Object;
  VAR this: HtmlRow;
BEGIN
    HtmlRow__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlRow__init_2__pTT(this, l_before, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlRow__new_2__pTT;
PROCEDURE (VAR this: HtmlRowDesc) m_addCell_1__pO_rV*(l_htmlCell: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_htmlCellsVector, l_htmlCell);
        IF jr_exc # NIL THEN RETURN END;
        this.f_numberOfColumns := this.f_numberOfColumns + 1;
END m_addCell_1__pO_rV;
PROCEDURE (VAR this: HtmlRowDesc) m_getNumberOfColumns_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_numberOfColumns;
    RETURN 0;
END m_getNumberOfColumns_0__p_rI;
PROCEDURE (VAR this: HtmlRowDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_result: Object;
    l_attributeKeys: JObjArray;
    l_attributeSize: INTEGER;
    l_cellSize: INTEGER;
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
        l_cellSize := jm_size_0__h__cBasicArrayList(this.f_htmlCellsVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := this.f_before;
        l_result := jr_concat(l_result, this.f_START);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_str(" "));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_attributeSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_attributeKeys.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(HtmlRow__uget_otherAttributes(this.jself), l_key));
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
        l_i := 0;
        WHILE (l_i < l_cellSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_result := jr_concat(l_result, jm_toString_0__h__cObject(jm_get_1__hI__cBasicArrayList(this.f_htmlCellsVector, l_i)));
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

