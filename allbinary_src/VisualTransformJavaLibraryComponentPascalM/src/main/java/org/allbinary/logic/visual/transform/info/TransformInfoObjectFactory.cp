(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoObjectFactory extends Object*)
TYPE
  TransformInfoObjectFactory* = POINTER TO TransformInfoObjectFactoryDesc;
  TransformInfoObjectFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoObjectFactory__sinit: BOOLEAN;
  TransformInfoObjectFactory__sv_instance*: Object;
PROCEDURE TransformInfoObjectFactory__sget_instance*(): Object; BEGIN TransformInfoObjectFactory__clinit(); RETURN TransformInfoObjectFactory__sv_instance END TransformInfoObjectFactory__sget_instance;
PROCEDURE TransformInfoObjectFactory__sset_instance*(v: Object): Object; BEGIN TransformInfoObjectFactory__clinit(); TransformInfoObjectFactory__sv_instance := v; RETURN v END TransformInfoObjectFactory__sset_instance;
PROCEDURE TransformInfoObjectFactory__clinit*();
BEGIN
    IF TransformInfoObjectFactory__sinit THEN RETURN END;
    TransformInfoObjectFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectFactory__sv_instance := TransformInfoObjectFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectFactory__clinit;
PROCEDURE TransformInfoObjectFactory__initFields*(this: TransformInfoObjectFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectFactory__initFields;
PROCEDURE TransformInfoObjectFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoObjectFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoObjectFactory__sget_instance();
    RETURN NIL;
END TransformInfoObjectFactory__s_getInstance_0__p;
PROCEDURE TransformInfoObjectFactory__init_0__p*(this: TransformInfoObjectFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoObjectFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoObjectFactory__init_0__p;
PROCEDURE TransformInfoObjectFactory__new_0__p*(): Object;
  VAR this: TransformInfoObjectFactory;
BEGIN
    TransformInfoObjectFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoObjectFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoObjectFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoObjectFactoryDesc) m_getInstance_2__pOO_rO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_anyType: Object;
    l_stringBuffer: Object;
    l_error: Object;
    l_e: Object;
    jres_N70589: Object;
    jexc_N70589: Object;
    jtbrk_N70589: BOOLEAN;
    jtcont_N70589: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70589();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Creating View: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_params := jr_newObjArray(1);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(1);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classNamed(jr_str("TransformInfoInterface"));
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_transformInfoInterface;
            l_anyType := jcast_TransformInterface(jm_getInstance_4__hOTAOAO__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, jm_getObjectFile_0__h__cTransformInfoInterface(l_transformInfoInterface), l_classes, l_params));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_anyType = NIL) THEN
                IF (l_transformInfoInterface # NIL) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNo Such View Name: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNo Such View Object: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getObjectFile_0__h__cTransformInfoInterface(l_transformInfoInterface));
                    IF jr_exc # NIL THEN RETURN END;
                    jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("No Such View Object since transformInfo is null")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_anyType; jret := TRUE; RETURN;
  END jtry_N70589;
BEGIN
        jtbrk_N70589 := FALSE; jtcont_N70589 := FALSE; jres_N70589 := NIL;
        jtry_N70589(); jres_N70589 := jr_takeExc();
        IF jres_N70589 # NIL THEN
            jexc_N70589 := jr_excObj(jres_N70589);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70589) THEN
                l_e := jexc_N70589;
            l_error := jr_str("Failed To Get Instance: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_transformInfoInterface # NIL) THEN
                l_error := jr_concat(l_error, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, l_error, this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70589) THEN
                l_e := jexc_N70589;
            l_error := jr_str("Failed To Get Instance: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_transformInfoInterface # NIL) THEN
                l_error := jr_concat(l_error, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, l_error, this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70589);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

