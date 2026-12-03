(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.renderer*)

(*jclass EmulatorCustomRenderer extends Object*)
TYPE
  EmulatorCustomRenderer* = POINTER TO EmulatorCustomRendererDesc;
  EmulatorCustomRendererDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_renderStrings*: Object;
  END;
VAR
  EmulatorCustomRenderer__sinit: BOOLEAN;
PROCEDURE EmulatorCustomRenderer__clinit*();
BEGIN
    IF EmulatorCustomRenderer__sinit THEN RETURN END;
    EmulatorCustomRenderer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmulatorCustomRenderer__clinit;
PROCEDURE EmulatorCustomRenderer__initFields*(this: EmulatorCustomRenderer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_renderStrings := RendererStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmulatorCustomRenderer__initFields;
PROCEDURE EmulatorCustomRenderer__init_0__p*(this: EmulatorCustomRenderer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmulatorCustomRenderer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EmulatorCustomRenderer__init_0__p;
PROCEDURE EmulatorCustomRenderer__new_0__p*(): Object;
  VAR this: EmulatorCustomRenderer;
BEGIN
    EmulatorCustomRenderer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmulatorCustomRenderer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmulatorCustomRenderer__new_0__p;
PROCEDURE (VAR this: EmulatorCustomRendererDesc) m_onSurfaceCreated_2__pOO_rV*(l_gl: Object; l_eglConfig: Object), EXTENSIBLE;
  VAR
    l_initEmulatorFactory: Object;
    l_WAIT_FOR_EMULATOR: Object;
    l_e: Object;
    jres_N72060: Object;
    jexc_N72060: Object;
    jtbrk_N72060: BOOLEAN;
    jtcont_N72060: BOOLEAN;
  PROCEDURE jtry_N72060();
  BEGIN
                l_WAIT_FOR_EMULATOR := jr_str("Waiting on Emulator Initialization");
                IF jr_exc # NIL THEN RETURN END;
                WHILE (~jm_isInitEmulator_0__h__cInitEmulatorFactory(l_initEmulatorFactory)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    PreLogUtil__s_put_3__hTOT(l_WAIT_FOR_EMULATOR, this.jself, jgetf_ON_SURFACE_CREATED__cRendererStrings(this.f_renderStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    Thread__s_sleep_1__hI(180);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N72060;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_SURFACE_CREATED__cRendererStrings(this.f_renderStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_initEmulatorFactory := InitEmulatorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isInitEmulator_0__h__cInitEmulatorFactory(l_initEmulatorFactory)) THEN
            jtbrk_N72060 := FALSE; jtcont_N72060 := FALSE; jres_N72060 := NIL;
            jtry_N72060(); jres_N72060 := jr_takeExc();
            IF jres_N72060 # NIL THEN
                jexc_N72060 := jr_excObj(jres_N72060);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N72060) THEN
                    l_e := jexc_N72060;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_SURFACE_CREATED__cRendererStrings(this.f_renderStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N72060);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onSurfaceCreated_2__pOO_rV;

