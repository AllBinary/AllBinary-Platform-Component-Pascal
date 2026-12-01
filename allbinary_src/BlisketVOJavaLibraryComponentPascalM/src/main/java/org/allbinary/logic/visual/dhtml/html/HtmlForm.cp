(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html*)

(*jclass HtmlForm extends Object*)
TYPE
  HtmlForm* = POINTER TO HtmlFormDesc;
  HtmlFormDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_FORMBEGIN*: Object;
    f_END*: Object;
    f_FORMEND*: Object;
    f_ACTION*: Object;
    f_GET*: Object;
    f_POST*: Object;
    f_METHODS*: JObjArray;
    f_METHOD*: Object;
    f_method*: Object;
    f_action*: Object;
    f_inputs*: Object;
  END;
VAR
  HtmlForm__sinit: BOOLEAN;
PROCEDURE HtmlForm__clinit*();
BEGIN
    IF HtmlForm__sinit THEN RETURN END;
    HtmlForm__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlForm__clinit;
PROCEDURE HtmlForm__initFields*(this: HtmlForm);
BEGIN
    this.f_FORMBEGIN := jr_str("<form ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_END := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FORMEND := jr_str("</form>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ACTION := jr_strx('ACTION=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_GET := jr_strx('GET\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_POST := jr_strx('POST\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHODS := jr_putObj(jr_putObj(jr_newObjArray(2), 0, this.f_GET), 1, this.f_POST);
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD := jr_strx('METHOD=\"');
    IF jr_exc # NIL THEN RETURN END;
END HtmlForm__initFields;
PROCEDURE HtmlForm__init_1__pT*(this: HtmlForm; l_action: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlForm__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_action := l_action;
        this.f_inputs := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END HtmlForm__init_1__pT;
PROCEDURE HtmlForm__new_1__pT*(l_action: Object): Object;
  VAR this: HtmlForm;
BEGIN
    HtmlForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlForm__init_1__pT(this, l_action);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlForm__new_1__pT;
PROCEDURE (VAR this: HtmlFormDesc) m_setPost_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_method := this.f_POST;
END m_setPost_0__p_rV;
PROCEDURE (VAR this: HtmlFormDesc) m_setGet_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_method := this.f_GET;
END m_setGet_0__p_rV;
PROCEDURE (VAR this: HtmlFormDesc) m_addInput_1__pO_rV*(l_htmlInput: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_inputs, l_htmlInput);
        IF jr_exc # NIL THEN RETURN END;
END m_addInput_1__pO_rV;
PROCEDURE (VAR this: HtmlFormDesc) m_addTable_1__pO_rV*(l_htmlTable: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_inputs, l_htmlTable);
        IF jr_exc # NIL THEN RETURN END;
END m_addTable_1__pO_rV;
PROCEDURE (VAR this: HtmlFormDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_result: Object;
    l_inputArray: JObjArray;
    l_inputSize: INTEGER;
    l_i: INTEGER;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputArray := jm_toArray_0__h__cBasicArrayList(this.f_inputs);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputSize := jr_alen(l_inputArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := this.f_FORMBEGIN;
        l_result := jr_concat(l_result, this.f_METHOD);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_method);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strx('\" '));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_ACTION);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_action);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strx('\" '));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_END);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_inputSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_result := jr_concat(l_result, jm_toString_0__h(l_inputArray.a[l_i]));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_result := jr_concat(l_result, jr_str(" "));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_FORMEND);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_toString_0__p_rT;

