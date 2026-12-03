(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig*)

(*jclass TransformInfoObjectConfigAndManipulatorFactory extends TransformInfoObjectConfigAndManipulatorFactoryBase*)
TYPE
  TransformInfoObjectConfigAndManipulatorFactory* = POINTER TO TransformInfoObjectConfigAndManipulatorFactoryDesc;
  TransformInfoObjectConfigAndManipulatorFactoryDesc* = EXTENSIBLE RECORD (TransformInfoObjectConfigAndManipulatorFactoryBaseDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoObjectConfigAndManipulatorFactory__sinit: BOOLEAN;
  TransformInfoObjectConfigAndManipulatorFactory__sv_instance*: Object;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__sget_instance*(): Object; BEGIN TransformInfoObjectConfigAndManipulatorFactory__clinit(); RETURN TransformInfoObjectConfigAndManipulatorFactory__sv_instance END TransformInfoObjectConfigAndManipulatorFactory__sget_instance;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__sset_instance*(v: Object): Object; BEGIN TransformInfoObjectConfigAndManipulatorFactory__clinit(); TransformInfoObjectConfigAndManipulatorFactory__sv_instance := v; RETURN v END TransformInfoObjectConfigAndManipulatorFactory__sset_instance;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__clinit*();
BEGIN
    IF TransformInfoObjectConfigAndManipulatorFactory__sinit THEN RETURN END;
    TransformInfoObjectConfigAndManipulatorFactory__sinit := TRUE;
    TransformInfoObjectConfigAndManipulatorFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigAndManipulatorFactory__sv_instance := TransformInfoObjectConfigAndManipulatorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigAndManipulatorFactory__clinit;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__initFields*(this: TransformInfoObjectConfigAndManipulatorFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigAndManipulatorFactory__initFields;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoObjectConfigAndManipulatorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoObjectConfigAndManipulatorFactory__sget_instance();
    RETURN NIL;
END TransformInfoObjectConfigAndManipulatorFactory__s_getInstance_0__p;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__init_0__p*(this: TransformInfoObjectConfigAndManipulatorFactory);
BEGIN
    TransformInfoObjectConfigAndManipulatorFactoryBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectConfigAndManipulatorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectConfigAndManipulatorFactory__init_0__p;
PROCEDURE TransformInfoObjectConfigAndManipulatorFactory__new_0__p*(): Object;
  VAR this: TransformInfoObjectConfigAndManipulatorFactory;
BEGIN
    TransformInfoObjectConfigAndManipulatorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectConfigAndManipulatorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectConfigAndManipulatorFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoObjectConfigAndManipulatorFactoryDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_objectConfigFileAbPath: Object): Object, EXTENSIBLE;
  VAR
    l_data: Object;
    l_e: Object;
    jres_N73149: Object;
    jexc_N73149: Object;
    jtbrk_N73149: BOOLEAN;
    jtcont_N73149: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73149();
  BEGIN
            l_data := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), l_objectConfigFileAbPath);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TransformInfoObjectConfigAndManipulatorFactory__u_getInstance_3__hOOO(this.jself, l_abeClientInformation, l_transformInfoInterface, DomDocumentHelper__s_create_1__hT(l_data)); jret := TRUE; RETURN;
  END jtry_N73149;
BEGIN
        jtbrk_N73149 := FALSE; jtcont_N73149 := FALSE; jres_N73149 := NIL;
        jtry_N73149(); jres_N73149 := jr_takeExc();
        IF jres_N73149 # NIL THEN
            jexc_N73149 := jr_excObj(jres_N73149);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73149) THEN
                l_e := jexc_N73149;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Could Not Load Object Config"), TransformInfoObjectConfigAndManipulatorFactory__u_getInstance_0__h(this.jself), jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73149);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigAndManipulatorFactoryDesc) m_getInstance_2__pOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_error: Object;
    l_e: Object;
    jres_N73616: Object;
    jexc_N73616: Object;
    jtbrk_N73616: BOOLEAN;
    jtcont_N73616: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73616();
  BEGIN
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_transformInfoInterface # NIL) & (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getStoreName_0__h__cTransformInfoInterface(l_transformInfoInterface)))) THEN
                jretv := jcast_TransformInfoObjectConfigInterface(GenericStoreTransformInfoObjectConfig__new_2__hOO(l_abeClientInformation, l_transformInfoInterface)); jret := TRUE; RETURN;
            ELSE
                jretv := jcast_TransformInfoObjectConfigInterface(TransformInfoObjectConfig__new_1__hO(l_transformInfoInterface)); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73616;
BEGIN
        jtbrk_N73616 := FALSE; jtcont_N73616 := FALSE; jres_N73616 := NIL;
        jtry_N73616(); jres_N73616 := jr_takeExc();
        IF jres_N73616 # NIL THEN
            jexc_N73616 := jr_excObj(jres_N73616);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73616) THEN
                l_e := jexc_N73616;
            l_error := jr_str("Failed To Get Instance: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_transformInfoInterface # NIL) THEN
                l_error := jr_concat(l_error, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(TransformInfoObjectConfigAndManipulatorFactory__uget_commonStrings(this.jself)), TransformInfoObjectConfigAndManipulatorFactory__u_getInstance_0__h(this.jself), jgetf_GET_INSTANCE__cCommonStrings(TransformInfoObjectConfigAndManipulatorFactory__uget_commonStrings(this.jself)), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73616);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: TransformInfoObjectConfigAndManipulatorFactoryDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_error: Object;
    l_e: Object;
    jres_N74211: Object;
    jexc_N74211: Object;
    jtbrk_N74211: BOOLEAN;
    jtcont_N74211: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74211();
  BEGIN
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_transformInfoInterface # NIL) & (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getStoreName_0__h__cTransformInfoInterface(l_transformInfoInterface)))) THEN
                jretv := jcast_TransformInfoObjectConfigInterface(GenericStoreTransformInfoObjectConfig__new_3__hOOO(l_abeClientInformation, l_transformInfoInterface, l_document)); jret := TRUE; RETURN;
            ELSE
                jretv := jcast_TransformInfoObjectConfigInterface(TransformInfoObjectConfig__new_2__hOO(l_transformInfoInterface, l_document)); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74211;
BEGIN
        jtbrk_N74211 := FALSE; jtcont_N74211 := FALSE; jres_N74211 := NIL;
        jtry_N74211(); jres_N74211 := jr_takeExc();
        IF jres_N74211 # NIL THEN
            jexc_N74211 := jr_excObj(jres_N74211);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74211) THEN
                l_e := jexc_N74211;
            l_error := jr_str("Failed To Get Instance: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_transformInfoInterface # NIL) THEN
                l_error := jr_concat(l_error, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(TransformInfoObjectConfigAndManipulatorFactory__uget_commonStrings(this.jself)), TransformInfoObjectConfigAndManipulatorFactory__u_getInstance_0__h(this.jself), jr_str("getInstance(document)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74211);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

