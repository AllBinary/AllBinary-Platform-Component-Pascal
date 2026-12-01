(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping*)

(*jclass ShippingMethodsFactory extends Object*)
TYPE
  ShippingMethodsFactory* = POINTER TO ShippingMethodsFactoryDesc;
  ShippingMethodsFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_defaultShippingMethodInterface*: Object;
    f_document*: Object;
    f_shippingVector*: Object;
  END;
VAR
  ShippingMethodsFactory__sinit: BOOLEAN;
  ShippingMethodsFactory__sv_SHIPPINGMETHODSFILEPATHSTRING*: Object;
  ShippingMethodsFactory__sv_SHIPPINGMETHODSFILENAME*: Object;
PROCEDURE ShippingMethodsFactory__sget_SHIPPINGMETHODSFILEPATHSTRING*(): Object; BEGIN ShippingMethodsFactory__clinit(); RETURN ShippingMethodsFactory__sv_SHIPPINGMETHODSFILEPATHSTRING END ShippingMethodsFactory__sget_SHIPPINGMETHODSFILEPATHSTRING;
PROCEDURE ShippingMethodsFactory__sset_SHIPPINGMETHODSFILEPATHSTRING*(v: Object): Object; BEGIN ShippingMethodsFactory__clinit(); ShippingMethodsFactory__sv_SHIPPINGMETHODSFILEPATHSTRING := v; RETURN v END ShippingMethodsFactory__sset_SHIPPINGMETHODSFILEPATHSTRING;
PROCEDURE ShippingMethodsFactory__sget_SHIPPINGMETHODSFILENAME*(): Object; BEGIN ShippingMethodsFactory__clinit(); RETURN ShippingMethodsFactory__sv_SHIPPINGMETHODSFILENAME END ShippingMethodsFactory__sget_SHIPPINGMETHODSFILENAME;
PROCEDURE ShippingMethodsFactory__sset_SHIPPINGMETHODSFILENAME*(v: Object): Object; BEGIN ShippingMethodsFactory__clinit(); ShippingMethodsFactory__sv_SHIPPINGMETHODSFILENAME := v; RETURN v END ShippingMethodsFactory__sset_SHIPPINGMETHODSFILENAME;
PROCEDURE ShippingMethodsFactory__clinit*();
  VAR
    l_stringBuffer: Object;
    l_sep: Object;
BEGIN
    IF ShippingMethodsFactory__sinit THEN RETURN END;
    ShippingMethodsFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_sep := jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("generic"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("shipping"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(ShippingMethodsFactory__uget_SHIPPINGMETHODSFILEPATHSTRING(NIL), jm_toString_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsFactory__sv_SHIPPINGMETHODSFILENAME := jr_str("shippingMethods.xml");
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsFactory__clinit;
PROCEDURE ShippingMethodsFactory__initFields*(this: ShippingMethodsFactory);
BEGIN
END ShippingMethodsFactory__initFields;
PROCEDURE ShippingMethodsFactory__init_2__pOO*(this: ShippingMethodsFactory; l_abeClientInformation: Object; l_storeFrontInterface: Object);
  VAR
    l_stringBuffer: Object;
    l_sep: Object;
    l_abPath: Object;
    l_data: Object;
    l_nodeList: Object;
    l_node: Object;
    l_shippingMethodNodeChildren: Object;
    l_shippingMethodNameNode: Object;
    l_classNameNode: Object;
    l_shippingMethodClassName: Object;
    l_shippingMethodInterface: Object;
    l_defaultShippingMethodNameNode: Object;
    l_defaultShippingMethodNameNodeValue: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_sep := jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingMethodsFactory__sget_SHIPPINGMETHODSFILEPATHSTRING());
        IF jr_exc # NIL THEN RETURN END;
        l_abPath := jcast_AbPath(AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_SHIPPINGMETHODSFILENAME));
        IF jr_exc # NIL THEN RETURN END;
        l_data := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), l_abPath);
        IF jr_exc # NIL THEN RETURN END;
        this.f_document := DomDocumentHelper__s_create_1__hT(l_data);
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getElementsByTagName_1__hT__cDocument(this.f_document, ShippingMethodsData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_shippingMethodNodeChildren := jm_getChildNodes_0__h__cNode(l_node);
            IF jr_exc # NIL THEN RETURN END;
            l_shippingMethodNameNode := DomSearchHelper__s_getNode_2__hTO(ShippingMethodData__sget_NAME(), l_shippingMethodNodeChildren);
            IF jr_exc # NIL THEN RETURN END;
            l_classNameNode := DomSearchHelper__s_getNode_2__hTU(DynamicObjectData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_shippingMethodNameNode));
            IF jr_exc # NIL THEN RETURN END;
            l_shippingMethodClassName := DomNodeHelper__s_getTextNodeValue_1__hO(l_classNameNode);
            IF jr_exc # NIL THEN RETURN END;
            l_shippingMethodInterface := jcast_ShippingInterface(jm_getInstance_2__hOT__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, l_shippingMethodClassName));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_shippingVector, l_shippingMethodInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_defaultShippingMethodNameNode := DomSearchHelper__s_getNode_2__hTU(ShippingMethodData__sget_DEFAULT(), jm_getChildNodes_0__h__cNode(l_shippingMethodNameNode));
            IF jr_exc # NIL THEN RETURN END;
            l_defaultShippingMethodNameNodeValue := DomNodeHelper__s_getTextNodeValue_1__hO(l_defaultShippingMethodNameNode);
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_defaultShippingMethodNameNodeValue # NIL) & (jm_compareTo_1__hT__cString(l_defaultShippingMethodNameNodeValue, ShippingMethodData__sget_DEFAULT()) = 0)) THEN
                this.f_defaultShippingMethodInterface := l_shippingMethodInterface;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(this.f_shippingVector) < 1) THEN
            this.f_defaultShippingMethodInterface := BasicWeightShippingModuleView__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_shippingVector, this.f_defaultShippingMethodInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_shippingVector, NoShippingModuleView__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsFactory__init_2__pOO;
PROCEDURE ShippingMethodsFactory__new_2__pOO*(l_abeClientInformation: Object; l_storeFrontInterface: Object): Object;
  VAR this: ShippingMethodsFactory;
BEGIN
    ShippingMethodsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingMethodsFactory__init_2__pOO(this, l_abeClientInformation, l_storeFrontInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingMethodsFactory__new_2__pOO;
PROCEDURE (VAR this: ShippingMethodsFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingVector;
    RETURN NIL;
END m_getInstance_0__p_rO;
PROCEDURE (VAR this: ShippingMethodsFactoryDesc) m_getDefaultInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_defaultShippingMethodInterface;
    RETURN NIL;
END m_getDefaultInstance_0__p_rO;

