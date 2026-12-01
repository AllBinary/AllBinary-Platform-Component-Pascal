(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass SimpleTransform extends Object*)
TYPE
  SimpleTransform* = POINTER TO SimpleTransformDesc;
  SimpleTransformDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_xsltFilePath*: Object;
    f_dataFilePath*: Object;
  END;
VAR
  SimpleTransform__sinit: BOOLEAN;
PROCEDURE SimpleTransform__clinit*();
BEGIN
    IF SimpleTransform__sinit THEN RETURN END;
    SimpleTransform__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleTransform__clinit;
PROCEDURE SimpleTransform__initFields*(this: SimpleTransform);
BEGIN
END SimpleTransform__initFields;
PROCEDURE SimpleTransform__init_2__pOO*(this: SimpleTransform; l_xsltFilePath: Object; l_dataFilePath: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleTransform__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_xsltFilePath := l_xsltFilePath;
        this.f_dataFilePath := l_dataFilePath;
END SimpleTransform__init_2__pOO;
PROCEDURE SimpleTransform__new_2__pOO*(l_xsltFilePath: Object; l_dataFilePath: Object): Object;
  VAR this: SimpleTransform;
BEGIN
    SimpleTransform__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleTransform__init_2__pOO(this, l_xsltFilePath, l_dataFilePath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleTransform__new_2__pOO;
PROCEDURE (VAR this: SimpleTransformDesc) m_transform_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_document: Object;
    l_result: Object;
BEGIN
        l_inputStream := AbFileLocalInputStream__new_1__hO(AbFile__s_createAbFileFromAbPath_1__hO(this.f_xsltFilePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := DomDocumentHelper__s_create_1__hO(AbFileLocalInputStream__new_1__hO(AbFile__s_createAbFileFromAbPath_1__hO(this.f_dataFilePath)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jm_translate_2__hOO__cXslHelper(XslHelper__s_getInstance_0__h(), StreamSource__new_1__hO(l_inputStream), StreamSource__new_1__hO(StringBufferInputStream__new_1__hT(XmlDocumentHelper__s_toString_1__hO(l_document))));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_transform_0__p_rT;

