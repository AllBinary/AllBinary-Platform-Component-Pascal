(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.data*)

(*jclass TransformDocument extends Object implements TransformDocumentInterface*)
TYPE
  TransformDocument* = POINTER TO TransformDocumentDesc;
  TransformDocumentDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_baseNode*: Object;
    f_document*: Object;
  END;
VAR
  TransformDocument__sinit: BOOLEAN;
PROCEDURE TransformDocument__clinit*();
BEGIN
    IF TransformDocument__sinit THEN RETURN END;
    TransformDocument__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformDocument__clinit;
PROCEDURE TransformDocument__initFields*(this: TransformDocument);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformDocument__initFields;
PROCEDURE TransformDocument__init_0__p*(this: TransformDocument);
  VAR
    l_allbinaryNode: Object;
    l_e: Object;
    jres_N70769: Object;
    jexc_N70769: Object;
    jtbrk_N70769: BOOLEAN;
    jtcont_N70769: BOOLEAN;
  PROCEDURE jtry_N70769();
  BEGIN
            this.f_document := DomDocumentHelper__s_create_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_allbinaryNode := jm_createElement_1__hT__cDocument(this.f_document, jr_str("allbinary"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_baseNode := l_allbinaryNode;
            jm_appendChild_1__hO__cDocument(this.f_document, this.f_baseNode);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hOOT__cLogUtil(this.f_logUtil, TransformDocument__u_log_0__h(this), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70769;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformDocument__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N70769 := FALSE; jtcont_N70769 := FALSE; jres_N70769 := NIL;
        jtry_N70769(); jres_N70769 := jr_takeExc();
        IF jres_N70769 # NIL THEN
            jexc_N70769 := jr_excObj(jres_N70769);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70769) THEN
                l_e := jexc_N70769;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70769);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END TransformDocument__init_0__p;
PROCEDURE TransformDocument__new_0__p*(): Object;
  VAR this: TransformDocument;
BEGIN
    TransformDocument__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformDocument__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformDocument__new_0__p;
PROCEDURE (VAR this: TransformDocumentDesc) m_getBaseNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_baseNode;
    RETURN NIL;
END m_getBaseNode_0__p_rO;
PROCEDURE (VAR this: TransformDocumentDesc) m_getDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_document;
    RETURN NIL;
END m_getDoc_0__p_rO;
PROCEDURE (VAR this: TransformDocumentDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_baseNode # NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("BaseNode: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getNodeName_0__h__cNode(this.f_baseNode));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Log-Error: BaseNode is Null"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nDocument: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, XmlDocumentHelper__s_toString_1__hO(this.f_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_log_0__p_rT;

