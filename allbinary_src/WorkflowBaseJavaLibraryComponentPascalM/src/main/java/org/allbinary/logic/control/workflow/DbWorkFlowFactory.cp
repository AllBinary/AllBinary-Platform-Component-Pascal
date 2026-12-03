(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass DbWorkFlowFactory extends Object*)
TYPE
  DbWorkFlowFactory* = POINTER TO DbWorkFlowFactoryDesc;
  DbWorkFlowFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  DbWorkFlowFactory__sinit: BOOLEAN;
  DbWorkFlowFactory__sv_instance*: Object;
PROCEDURE DbWorkFlowFactory__sget_instance*(): Object; BEGIN DbWorkFlowFactory__clinit(); RETURN DbWorkFlowFactory__sv_instance END DbWorkFlowFactory__sget_instance;
PROCEDURE DbWorkFlowFactory__sset_instance*(v: Object): Object; BEGIN DbWorkFlowFactory__clinit(); DbWorkFlowFactory__sv_instance := v; RETURN v END DbWorkFlowFactory__sset_instance;
PROCEDURE DbWorkFlowFactory__clinit*();
BEGIN
    IF DbWorkFlowFactory__sinit THEN RETURN END;
    DbWorkFlowFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DbWorkFlowFactory__sv_instance := DbWorkFlowFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DbWorkFlowFactory__clinit;
PROCEDURE DbWorkFlowFactory__initFields*(this: DbWorkFlowFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DbWorkFlowFactory__initFields;
PROCEDURE DbWorkFlowFactory__s_getInstance_0__p*(): Object;
BEGIN
    DbWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbWorkFlowFactory__sget_instance();
    RETURN NIL;
END DbWorkFlowFactory__s_getInstance_0__p;
PROCEDURE DbWorkFlowFactory__init_0__p*(this: DbWorkFlowFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DbWorkFlowFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DbWorkFlowFactory__init_0__p;
PROCEDURE DbWorkFlowFactory__new_0__p*(): Object;
  VAR this: DbWorkFlowFactory;
BEGIN
    DbWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DbWorkFlowFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DbWorkFlowFactory__new_0__p;
PROCEDURE (VAR this: DbWorkFlowFactoryDesc) m_getInstance_2__pOO_rO*(l_abeClientInformation: Object; l_hashMap: Object): Object, EXTENSIBLE;
  VAR
    l_className: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_anyType: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70404: Object;
    jexc_N70404: Object;
    jtbrk_N70404: BOOLEAN;
    jtcont_N70404: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70404();
  BEGIN
            l_className := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DynamicObjectData__sget_NAME()));
            IF jr_exc # NIL THEN RETURN END;
            l_params := jr_newObjArray(1);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(1);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classOf(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_hashMap;
            l_anyType := jm_getInstance_4__hOTAOAO__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, l_className, l_classes, l_params);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_WorkFlowInterface(WorkFlowWrapper__new_1__hO(l_anyType)); jret := TRUE; RETURN;
  END jtry_N70404;
BEGIN
        jtbrk_N70404 := FALSE; jtcont_N70404 := FALSE; jres_N70404 := NIL;
        jtry_N70404(); jres_N70404 := jr_takeExc();
        IF jres_N70404 # NIL THEN
            jexc_N70404 := jr_excObj(jres_N70404);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70404) THEN
                l_e := jexc_N70404;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getInstance(HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70404) THEN
                l_e := jexc_N70404;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getInstance(HashMap)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70404);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

