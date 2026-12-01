(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.category*)

(*jclass CategoryPrivateTree extends Object*)
TYPE
  CategoryPrivateTree* = POINTER TO CategoryPrivateTreeDesc;
  CategoryPrivateTreeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_categoryFactoryInterface*: Object;
  END;
VAR
  CategoryPrivateTree__sinit: BOOLEAN;
PROCEDURE CategoryPrivateTree__clinit*();
BEGIN
    IF CategoryPrivateTree__sinit THEN RETURN END;
    CategoryPrivateTree__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPrivateTree__clinit;
PROCEDURE CategoryPrivateTree__initFields*(this: CategoryPrivateTree);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPrivateTree__initFields;
PROCEDURE CategoryPrivateTree__init_1__pO*(this: CategoryPrivateTree; l_categoryFactoryInterface: Object);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryPrivateTree__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jr_str("CategoryPrivateTree(CategoryFactoryInterface categoryFactoryInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_categoryFactoryInterface := l_categoryFactoryInterface;
END CategoryPrivateTree__init_1__pO;
PROCEDURE CategoryPrivateTree__new_1__pO*(l_categoryFactoryInterface: Object): Object;
  VAR this: CategoryPrivateTree;
BEGIN
    CategoryPrivateTree__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryPrivateTree__init_1__pO(this, l_categoryFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryPrivateTree__new_1__pO;
PROCEDURE (VAR this: CategoryPrivateTreeDesc) m_save_1__pO_rV*(l_categoryInterface: Object), EXTENSIBLE;
  VAR
    l_document: Object;
    l_cryptFileWriter: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Saving Category File: "), jr_strO(jm_getFilePath_0__h__cCategoryInterface(l_categoryInterface))), this.jself, jr_str("save()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_document := jm_toXmlDoc_0__h__cCategoryComponent(CategoryComponent__new_1__hO(l_categoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_cryptFileWriter := CryptFileWriter__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cCategoryData(CategoryData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cCategoryData(CategoryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_write_2__hOO__cCryptFileWriter(l_cryptFileWriter, jm_getFilePath_0__h__cCategoryInterface(l_categoryInterface), l_document);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("end"), this.jself, jr_str("save()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_save_1__pO_rV;
PROCEDURE (VAR this: CategoryPrivateTreeDesc) m_delete_1__pO_rV*(l_categoryInterface: Object), EXTENSIBLE;
  VAR
    l_categoryFile: Object;
BEGIN
        IF jm_isLeaf_0__h__cCategoryInterface(l_categoryInterface) THEN
            l_categoryFile := AbFile__s_createAbFileFromAbPath_1__hO(jm_getFilePath_0__h__cCategoryInterface(l_categoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_delete_0__h__cAbFile(l_categoryFile) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Removed: "), jr_strO(jm_getFilePath_0__h__cCategoryInterface(l_categoryInterface))), this.jself, jr_str("delete(CategoryInterface)"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Not a leaf unable to remove"), this.jself, jr_str("delete(CategoryInterface)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_delete_1__pO_rV;

