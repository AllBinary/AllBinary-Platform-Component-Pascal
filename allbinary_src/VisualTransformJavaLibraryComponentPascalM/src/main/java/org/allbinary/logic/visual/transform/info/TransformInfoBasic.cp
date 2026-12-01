(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoBasic extends AbContext implements TransformInfoHttpInterface*)
TYPE
  TransformInfoBasic* = POINTER TO TransformInfoBasicDesc;
  TransformInfoBasicDesc* = EXTENSIBLE RECORD (AbContextDesc)
    f_storeFrontInterface*: Object;
  END;
VAR
  TransformInfoBasic__sinit: BOOLEAN;
PROCEDURE TransformInfoBasic__clinit*();
BEGIN
    IF TransformInfoBasic__sinit THEN RETURN END;
    TransformInfoBasic__sinit := TRUE;
    AbContext__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoBasic__clinit;
PROCEDURE TransformInfoBasic__initFields*(this: TransformInfoBasic);
BEGIN
END TransformInfoBasic__initFields;
PROCEDURE TransformInfoBasic__init_3__pOOO*(this: TransformInfoBasic; l_storeFrontInterface: Object; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        AbContext__init_2__hOO(this, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoBasic__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInterface := l_storeFrontInterface;
END TransformInfoBasic__init_3__pOOO;
PROCEDURE TransformInfoBasic__new_3__pOOO*(l_storeFrontInterface: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoBasic;
BEGIN
    TransformInfoBasic__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoBasic__init_3__pOOO(this, l_storeFrontInterface, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoBasic__new_3__pOOO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h__cStoreFrontInterface(this.f_storeFrontInterface);
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NOT_IMPLEMENTED__cCommonStrings(TransformInfoBasic__uget_commonStrings(this.jself));
    RETURN NIL;
END m_log_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_override_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
END m_override_1__pO_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getObjectFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getObjectFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getObject_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getObject_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getObjectConfigInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getObjectConfigInterface_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setObjectConfigInterface_1__pO_rV*(l_transformInfoObjectConfigInterface: Object), EXTENSIBLE;
BEGIN
END m_setObjectConfigInterface_1__pO_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getTemplateFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTemplateFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getTemplateFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTemplateFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getTemplate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTemplate_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getDataFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getDataFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getDataFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getDataFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getDataDocument_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(TransformInfoBasic__uget_commonStrings(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getDataDocument_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setObjectFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setObjectFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setObject_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
END m_setObject_1__pO_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setObjectConfigFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setObjectConfigFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setTemplateFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setTemplateFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setTemplate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setTemplate_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setDataFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setDataFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setData_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
END m_setData_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setChild_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_setChild_0__p_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_isChild_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isChild_0__p_rZ;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getImportUriPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getImportUriPath_0__p_rT;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_setImportUriPath_1__pT_rV*(l_importUriPath: Object), EXTENSIBLE;
BEGIN
END m_setImportUriPath_1__pT_rV;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getWeblisketSession_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoBasic__super_getWeblisketSession_0__h(this.jself);
    RETURN NIL;
END m_getWeblisketSession_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getPageContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoBasic__super_getPageContext_0__h(this.jself);
    RETURN NIL;
END m_getPageContext_0__p_rO;
PROCEDURE (VAR this: TransformInfoBasicDesc) m_getPropertiesHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoBasic__super_getPropertiesHashMap_0__h(this.jself);
    RETURN NIL;
END m_getPropertiesHashMap_0__p_rO;

