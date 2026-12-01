(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.table*)

(*jclass HtmlCell extends HtmlTag*)
TYPE
  HtmlCell* = POINTER TO HtmlCellDesc;
  HtmlCellDesc* = EXTENSIBLE RECORD (HtmlTagDesc)
    f_END*: Object;
    f_START*: Object;
    f_ENDTAG*: Object;
    f_HEIGHT*: Object;
    f_WIDTH*: Object;
    f_height*: Object;
    f_width*: Object;
    f_before*: Object;
    f_body*: Object;
    f_after*: Object;
  END;
VAR
  HtmlCell__sinit: BOOLEAN;
PROCEDURE HtmlCell__clinit*();
BEGIN
    IF HtmlCell__sinit THEN RETURN END;
    HtmlCell__sinit := TRUE;
    HtmlTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlCell__clinit;
PROCEDURE HtmlCell__initFields*(this: HtmlCell);
BEGIN
    this.f_END := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START := jr_str("<td ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDTAG := jr_str("</td>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEIGHT := jr_str("height");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WIDTH := jr_str("width");
    IF jr_exc # NIL THEN RETURN END;
END HtmlCell__initFields;
PROCEDURE HtmlCell__init_4__pTTTT*(this: HtmlCell; l_before: Object; l_width: Object; l_height: Object; l_after: Object);
BEGIN
    HtmlTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlCell__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_before := String__new_1__hT(l_before);
        IF jr_exc # NIL THEN RETURN END;
        this.f_after := String__new_1__hT(l_after);
        IF jr_exc # NIL THEN RETURN END;
        this.f_height := String__new_1__hT(l_height);
        IF jr_exc # NIL THEN RETURN END;
        this.f_width := String__new_1__hT(l_width);
        IF jr_exc # NIL THEN RETURN END;
        HtmlCell__u_addAttribute_2__hTT(this, this.f_HEIGHT, this.f_height);
        IF jr_exc # NIL THEN RETURN END;
        HtmlCell__u_addAttribute_2__hTT(this, this.f_WIDTH, this.f_width);
        IF jr_exc # NIL THEN RETURN END;
END HtmlCell__init_4__pTTTT;
PROCEDURE HtmlCell__new_4__pTTTT*(l_before: Object; l_width: Object; l_height: Object; l_after: Object): Object;
  VAR this: HtmlCell;
BEGIN
    HtmlCell__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlCell__init_4__pTTTT(this, l_before, l_width, l_height, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlCell__new_4__pTTTT;
PROCEDURE (VAR this: HtmlCellDesc) m_addText_1__pT_rV*(l_body: Object), EXTENSIBLE;
BEGIN
        this.f_body := l_body;
END m_addText_1__pT_rV;
PROCEDURE (VAR this: HtmlCellDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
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
        l_result := jr_concat(l_result, this.f_START);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_str(" "));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_attributeSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_attributeKeys.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(HtmlCell__uget_otherAttributes(this.jself), l_key));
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
        l_result := jr_concat(l_result, this.f_body);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_ENDTAG);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_after);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_toString_0__p_rT;

