(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.category*)

(*jclass CategoryModifierTree extends CategoryPrivateTree implements CategoryModifierTreeInterface*)
TYPE
  CategoryModifierTree* = POINTER TO CategoryModifierTreeDesc;
  CategoryModifierTreeDesc* = EXTENSIBLE RECORD (CategoryPrivateTreeDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_directory*: Object;
  END;
VAR
  CategoryModifierTree__sinit: BOOLEAN;
PROCEDURE CategoryModifierTree__clinit*();
BEGIN
    IF CategoryModifierTree__sinit THEN RETURN END;
    CategoryModifierTree__sinit := TRUE;
    CategoryPrivateTree__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryModifierTree__clinit;
PROCEDURE CategoryModifierTree__initFields*(this: CategoryModifierTree);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryModifierTree__initFields;
PROCEDURE CategoryModifierTree__init_1__pO*(this: CategoryModifierTree; l_categoryFactoryInterface: Object);
BEGIN
        CategoryPrivateTree__init_1__hO(this, l_categoryFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryModifierTree__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("CategoryModifierTree(CategoryFactoryInterface categoryFactoryInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CategoryModifierTree__init_1__pO;
PROCEDURE CategoryModifierTree__new_1__pO*(l_categoryFactoryInterface: Object): Object;
  VAR this: CategoryModifierTree;
BEGIN
    CategoryModifierTree__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryModifierTree__init_1__pO(this, l_categoryFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryModifierTree__new_1__pO;
PROCEDURE (VAR this: CategoryModifierTreeDesc) m_insert_2__pOO_rV*(l_parentCategoryInterface: Object; l_newChildCategoryInterface: Object), EXTENSIBLE;
  VAR
    l_directoryToBeCreatedAbPath: Object;
    l_e: Object;
    jres_N70126: Object;
    jexc_N70126: Object;
    jtbrk_N70126: BOOLEAN;
    jtcont_N70126: BOOLEAN;
  PROCEDURE jtry_N70126();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Inserting"), this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_booleanValue_0__h(jm_isValid_0__h__cCategoryInterface(l_parentCategoryInterface)) THEN
                jm_addChild_1__hO__cCategoryInterface(l_parentCategoryInterface, l_newChildCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_directoryToBeCreatedAbPath := AbPath__new_2__hTT(jr_concat(jm_toString_0__h__cAbPath(jm_getRootFilePath_0__h__cCategoryInterface(l_newChildCategoryInterface)), jm_toString_0__h__cAbPath(jm_getPath_0__h__cCategoryInterface(l_newChildCategoryInterface))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_create_1__hO__cDirectory(this.f_directory, l_directoryToBeCreatedAbPath);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Saving"), this.jself, jr_str("insert()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                CategoryModifierTree__u_save_1__hO(this.jself, l_parentCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                CategoryModifierTree__u_save_1__hO(this.jself, l_newChildCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("Will Not Add Null Category")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70126;
BEGIN
        jtbrk_N70126 := FALSE; jtcont_N70126 := FALSE; jres_N70126 := NIL;
        jtry_N70126(); jres_N70126 := jr_takeExc();
        IF jres_N70126 # NIL THEN
            jexc_N70126 := jr_excObj(jres_N70126);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70126) THEN
                l_e := jexc_N70126;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70126);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_2__pOO_rV;
PROCEDURE (VAR this: CategoryModifierTreeDesc) m_delete_2__pOO_rV*(l_parentCategoryInterface: Object; l_existingChildCategoryInterface: Object), EXTENSIBLE;
  VAR
    l_directoryToBeDeletedAbPath: Object;
    l_e: Object;
    jres_N70856: Object;
    jexc_N70856: Object;
    jtbrk_N70856: BOOLEAN;
    jtcont_N70856: BOOLEAN;
  PROCEDURE jtry_N70856();
  BEGIN
            IF jm_booleanValue_0__h(jm_isValid_0__h__cCategoryInterface(l_parentCategoryInterface)) THEN
                jm_addChild_1__hO__cCategoryInterface(l_parentCategoryInterface, l_existingChildCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_directoryToBeDeletedAbPath := AbPath__new_2__hTT(jr_concat(jm_toString_0__h__cAbPath(jm_getRootFilePath_0__h__cCategoryInterface(l_existingChildCategoryInterface)), jm_toString_0__h__cAbPath(jm_getPath_0__h__cCategoryInterface(l_existingChildCategoryInterface))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                CategoryModifierTree__u_delete_1__hO(this.jself, l_existingChildCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_removeChild_1__hO__cCategoryInterface(l_parentCategoryInterface, l_existingChildCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                CategoryModifierTree__u_save_1__hO(this.jself, l_parentCategoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_remove_1__hO__cDirectory(this.f_directory, l_directoryToBeDeletedAbPath);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("Will Not Add Null Category")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70856;
BEGIN
        jtbrk_N70856 := FALSE; jtcont_N70856 := FALSE; jres_N70856 := NIL;
        jtry_N70856(); jres_N70856 := jr_takeExc();
        IF jres_N70856 # NIL THEN
            jexc_N70856 := jr_excObj(jres_N70856);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70856) THEN
                l_e := jexc_N70856;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70856);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_2__pOO_rV;

