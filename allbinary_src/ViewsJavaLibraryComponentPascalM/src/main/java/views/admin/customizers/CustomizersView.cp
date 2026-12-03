(* Generated Code Do Not Modify *)
(*jpackage views.admin.customizers*)

(*jclass CustomizersView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  CustomizersView* = POINTER TO CustomizersViewDesc;
  CustomizersViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_customizersVector*: Object;
  END;
VAR
  CustomizersView__sinit: BOOLEAN;
PROCEDURE CustomizersView__clinit*();
BEGIN
    IF CustomizersView__sinit THEN RETURN END;
    CustomizersView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomizersView__clinit;
PROCEDURE CustomizersView__initFields*(this: CustomizersView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomizersView__initFields;
PROCEDURE CustomizersView__init_1__pO*(this: CustomizersView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        CustomizersView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_customizersVector := jm_getNames_1__hT__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h(), jm_getStoreName_0__h__cWeblisketSession(CustomizersView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END CustomizersView__init_1__pO;
PROCEDURE CustomizersView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: CustomizersView;
BEGIN
    CustomizersView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomizersView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomizersView__new_1__pO;
PROCEDURE (VAR this: CustomizersViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_unsortedCustomizerViewVector: Object;
    l_size: INTEGER;
    l_viewName: Object;
    l_index: INTEGER;
    l_objectArray: JObjArray;
    l_viewNameNode: Object;
    l_e: Object;
    jres_N75044: Object;
    jexc_N75044: Object;
    jtbrk_N75044: BOOLEAN;
    jtcont_N75044: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75044();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, TransformTemplateCustomizersData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            l_unsortedCustomizerViewVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_customizersVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_viewName := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_customizersVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF ((((jm_indexOf_1__hT__cString(l_viewName, CustomizerTransformInfoData__sget_NAME()) > 0) & (jm_indexOf_1__hT__cString(l_viewName, GLOBALS2__sget_EDIT()) > 0)) & (jm_indexOf_1__hT__cString(l_viewName, jgetf_VIEWNAMEKEY__cBodyData(BodyData__s_getInstance_0__h())) > 0)) & (jm_indexOf_1__hT__cString(l_viewName, jgetf_VIEWNAMEKEY__cTitleData(TitleData__s_getInstance_0__h())) > 0)) THEN
                    jm_add_1__hT__cBasicArrayList(l_unsortedCustomizerViewVector, l_viewName);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_objectArray := jr_toObjArray(jm_toArray_0__h__cBasicArrayList(l_unsortedCustomizerViewVector));
            IF jr_exc # NIL THEN RETURN END;
            Arrays__s_sort_2__hAOO(l_objectArray, StringComparator__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_objectArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_viewName := jcast_String(l_objectArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_viewNameNode := ModDomHelper__s_createNameValueNodes_4__hOTTT(l_document, TransformTemplateCustomizerData__sget_NAME(), l_viewName, jm_getPageNameHack_2__hTT__cTransformTemplateCustomizerUtil(TransformTemplateCustomizerUtil__s_getInstance_0__h(), l_viewName, jm_getStoreName_0__h__cWeblisketSession(CustomizersView__u_getWeblisketSession_0__h(this.jself))));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_node, l_viewNameNode);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N75044;
BEGIN
        jtbrk_N75044 := FALSE; jtcont_N75044 := FALSE; jres_N75044 := NIL;
        jtry_N75044(); jres_N75044 := jr_takeExc();
        IF jres_N75044 # NIL THEN
            jexc_N75044 := jr_excObj(jres_N75044);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75044) THEN
                l_e := jexc_N75044;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75044);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: CustomizersViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        CustomizersView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: CustomizersViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76350: Object;
    jexc_N76350: Object;
    jtbrk_N76350: BOOLEAN;
    jtcont_N76350: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76350();
  BEGIN
            CustomizersView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := CustomizersView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N76350;
BEGIN
        jtbrk_N76350 := FALSE; jtcont_N76350 := FALSE; jres_N76350 := NIL;
        jtry_N76350(); jres_N76350 := jr_takeExc();
        IF jres_N76350 # NIL THEN
            jexc_N76350 := jr_excObj(jres_N76350);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76350) THEN
                l_e := jexc_N76350;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N76350);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

