(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template*)

(*jclass TransformTemplateFactory extends Object*)
TYPE
  TransformTemplateFactory* = POINTER TO TransformTemplateFactoryDesc;
  TransformTemplateFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformTemplateFactory__sinit: BOOLEAN;
  TransformTemplateFactory__sv_instance*: Object;
PROCEDURE TransformTemplateFactory__sget_instance*(): Object; BEGIN TransformTemplateFactory__clinit(); RETURN TransformTemplateFactory__sv_instance END TransformTemplateFactory__sget_instance;
PROCEDURE TransformTemplateFactory__sset_instance*(v: Object): Object; BEGIN TransformTemplateFactory__clinit(); TransformTemplateFactory__sv_instance := v; RETURN v END TransformTemplateFactory__sset_instance;
PROCEDURE TransformTemplateFactory__clinit*();
BEGIN
    IF TransformTemplateFactory__sinit THEN RETURN END;
    TransformTemplateFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformTemplateFactory__sv_instance := TransformTemplateFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformTemplateFactory__clinit;
PROCEDURE TransformTemplateFactory__initFields*(this: TransformTemplateFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformTemplateFactory__initFields;
PROCEDURE TransformTemplateFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformTemplateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformTemplateFactory__sget_instance();
    RETURN NIL;
END TransformTemplateFactory__s_getInstance_0__p;
PROCEDURE TransformTemplateFactory__init_0__p*(this: TransformTemplateFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformTemplateFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformTemplateFactory__init_0__p;
PROCEDURE TransformTemplateFactory__new_0__p*(): Object;
  VAR this: TransformTemplateFactory;
BEGIN
    TransformTemplateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformTemplateFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformTemplateFactory__new_0__p;
PROCEDURE (VAR this: TransformTemplateFactoryDesc) m_getInstance_4__pOTOO_rO*(l_abeClientInformation: Object; l_templateName: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoEntity: Object;
    l_transformInfoInterface: Object;
    l_error: Object;
    l_e: Object;
    jres_N73254: Object;
    jexc_N73254: Object;
    jtbrk_N73254: BOOLEAN;
    jtcont_N73254: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73254();
  BEGIN
            l_transformInfoEntity := TransformInfoEntityBuilder__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntity, l_templateName, l_propertiesHashMap, l_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_TransformTemplateInterface(jm_getInstance_2__hOO__cTransformInfoObjectFactory(TransformInfoObjectFactory__s_getInstance_0__h(), l_abeClientInformation, l_transformInfoInterface)); jret := TRUE; RETURN;
  END jtry_N73254;
BEGIN
        jtbrk_N73254 := FALSE; jtcont_N73254 := FALSE; jres_N73254 := NIL;
        jtry_N73254(); jres_N73254 := jr_takeExc();
        IF jres_N73254 # NIL THEN
            jexc_N73254 := jr_excObj(jres_N73254);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73254) THEN
                l_e := jexc_N73254;
            l_error := jr_str("Failed To Get Instance");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_concat(l_error, l_templateName), jr_str("->TemplateFactory")), this.jself, jr_str("getInstance(viewName, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73254);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_4__pOTOO_rO;

