(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig.generator*)

(*jclass BasicGenerator extends TransformInfoObjectConfigGenerator*)
TYPE
  BasicGenerator* = POINTER TO BasicGeneratorDesc;
  BasicGeneratorDesc* = EXTENSIBLE RECORD (TransformInfoObjectConfigGeneratorDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicGenerator__sinit: BOOLEAN;
PROCEDURE BasicGenerator__clinit*();
BEGIN
    IF BasicGenerator__sinit THEN RETURN END;
    BasicGenerator__sinit := TRUE;
    TransformInfoObjectConfigGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGenerator__clinit;
PROCEDURE BasicGenerator__initFields*(this: BasicGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGenerator__initFields;
PROCEDURE BasicGenerator__init_0__p*(this: BasicGenerator);
BEGIN
    TransformInfoObjectConfigGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGenerator__init_0__p;
PROCEDURE BasicGenerator__new_0__p*(): Object;
  VAR this: BasicGenerator;
BEGIN
    BasicGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGenerator__new_0__p;
PROCEDURE (VAR this: BasicGeneratorDesc) m_process_1__pT_rT*(l_input: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Processing"), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_input;
    RETURN NIL;
END m_process_1__pT_rT;

