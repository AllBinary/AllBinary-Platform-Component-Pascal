(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input*)

(*jclass DirectionalAnalogLocationInputProcessor extends AnalogLocationInputProcessor implements GameKeyEventSourceInterface*)
TYPE
  DirectionalAnalogLocationInputProcessor* = POINTER TO DirectionalAnalogLocationInputProcessorDesc;
  DirectionalAnalogLocationInputProcessorDesc* = EXTENSIBLE RECORD (AnalogLocationInputProcessorDesc)
    f_logUtil*: Object;
    f_inputProcessorArray*: JObjArray;
    f_gameKeyFactory*: Object;
    f_leftGameKeyEvent*: Object;
    f_rightGameKeyEvent*: Object;
    f_upGameKeyEvent*: Object;
    f_downGameKeyEvent*: Object;
    f_leftTriggerGameKeyEvent*: Object;
    f_rightTriggerGameKeyEvent*: Object;
  END;
VAR
  DirectionalAnalogLocationInputProcessor__sinit: BOOLEAN;
PROCEDURE DirectionalAnalogLocationInputProcessor__clinit*();
BEGIN
    IF DirectionalAnalogLocationInputProcessor__sinit THEN RETURN END;
    DirectionalAnalogLocationInputProcessor__sinit := TRUE;
    AnalogLocationInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DirectionalAnalogLocationInputProcessor__clinit;
PROCEDURE DirectionalAnalogLocationInputProcessor__initFields*(this: DirectionalAnalogLocationInputProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyFactory := GameKeyFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_leftGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rightGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_upGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_downGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_leftTriggerGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rightTriggerGameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
END DirectionalAnalogLocationInputProcessor__initFields;
PROCEDURE DirectionalAnalogLocationInputProcessor__init_1__pAO*(this: DirectionalAnalogLocationInputProcessor; l_inputProcessorArray: JObjArray);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71701: Object;
    jexc_N71701: Object;
    jtbrk_N71701: BOOLEAN;
    jtcont_N71701: BOOLEAN;
  PROCEDURE jtry_N71701();
  BEGIN
            this.f_leftGameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, jgetf_LEFT__cGameKeyFactory(this.f_gameKeyFactory));
            IF jr_exc # NIL THEN RETURN END;
            this.f_rightGameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, jgetf_RIGHT__cGameKeyFactory(this.f_gameKeyFactory));
            IF jr_exc # NIL THEN RETURN END;
            this.f_upGameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, jgetf_UP__cGameKeyFactory(this.f_gameKeyFactory));
            IF jr_exc # NIL THEN RETURN END;
            this.f_downGameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, jgetf_DOWN__cGameKeyFactory(this.f_gameKeyFactory));
            IF jr_exc # NIL THEN RETURN END;
            this.f_leftTriggerGameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, jgetf_KEY_NUM0__cGameKeyFactory(this.f_gameKeyFactory));
            IF jr_exc # NIL THEN RETURN END;
            this.f_rightTriggerGameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, jgetf_KEY_NUM5__cGameKeyFactory(this.f_gameKeyFactory));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71701;
BEGIN
    AnalogLocationInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DirectionalAnalogLocationInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray := l_inputProcessorArray;
        jtbrk_N71701 := FALSE; jtcont_N71701 := FALSE; jres_N71701 := NIL;
        jtry_N71701(); jres_N71701 := jr_takeExc();
        IF jres_N71701 # NIL THEN
            jexc_N71701 := jr_excObj(jres_N71701);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71701) THEN
                l_e := jexc_N71701;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71701);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END DirectionalAnalogLocationInputProcessor__init_1__pAO;
PROCEDURE DirectionalAnalogLocationInputProcessor__new_1__pAO*(l_inputProcessorArray: JObjArray): Object;
  VAR this: DirectionalAnalogLocationInputProcessor;
BEGIN
    DirectionalAnalogLocationInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectionalAnalogLocationInputProcessor__init_1__pAO(this, l_inputProcessorArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectionalAnalogLocationInputProcessor__new_1__pAO;
PROCEDURE (VAR this: DirectionalAnalogLocationInputProcessorDesc) m_process_2__pOO_rV*(l_allbinaryLayerManager: Object; l_analogLocationInput: Object), EXTENSIBLE;
  VAR
    l_customGPoint: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_leftTrigger: INTEGER;
    l_rightTrigger: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N72323: Object;
    jexc_N72323: Object;
    jtbrk_N72323: BOOLEAN;
    jtcont_N72323: BOOLEAN;
  PROCEDURE jtry_N72323();
  BEGIN
            
            l_customGPoint := jm_getCustomGPoint_0__h__cAnalogLocationInput(l_analogLocationInput);
            IF jr_exc # NIL THEN RETURN END;
            l_x := jm_getX_0__h__cCustomGPoint(l_customGPoint);
            IF jr_exc # NIL THEN RETURN END;
            l_y := jm_getY_0__h__cCustomGPoint(l_customGPoint);
            IF jr_exc # NIL THEN RETURN END;
            l_leftTrigger := jm_getLeftTrigger_0__h__cAnalogLocationInput(l_analogLocationInput);
            IF jr_exc # NIL THEN RETURN END;
            l_rightTrigger := jm_getRightTrigger_0__h__cAnalogLocationInput(l_analogLocationInput);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_x < 0) THEN
                jm_processAnalog_3__hOOI__cGameInputProcessor(this.f_inputProcessorArray.a[jm_getKey_0__h__cGameKeyEvent(this.f_leftGameKeyEvent)], l_allbinaryLayerManager, this.f_leftGameKeyEvent, l_x);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_x > 0) THEN
                jm_processAnalog_3__hOOI__cGameInputProcessor(this.f_inputProcessorArray.a[jm_getKey_0__h__cGameKeyEvent(this.f_rightGameKeyEvent)], l_allbinaryLayerManager, this.f_rightGameKeyEvent, l_x);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_y < 0) THEN
                jm_processAnalog_3__hOOI__cGameInputProcessor(this.f_inputProcessorArray.a[jm_getKey_0__h__cGameKeyEvent(this.f_downGameKeyEvent)], l_allbinaryLayerManager, this.f_downGameKeyEvent, l_y);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_y > 0) THEN
                jm_processAnalog_3__hOOI__cGameInputProcessor(this.f_inputProcessorArray.a[jm_getKey_0__h__cGameKeyEvent(this.f_upGameKeyEvent)], l_allbinaryLayerManager, this.f_upGameKeyEvent, l_y);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_leftTrigger > 0) THEN
                jm_processAnalog_3__hOOI__cGameInputProcessor(this.f_inputProcessorArray.a[jm_getKey_0__h__cGameKeyEvent(this.f_leftTriggerGameKeyEvent)], l_allbinaryLayerManager, this.f_leftTriggerGameKeyEvent, l_leftTrigger);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_rightTrigger > 0) THEN
                jm_processAnalog_3__hOOI__cGameInputProcessor(this.f_inputProcessorArray.a[jm_getKey_0__h__cGameKeyEvent(this.f_rightTriggerGameKeyEvent)], l_allbinaryLayerManager, this.f_rightTriggerGameKeyEvent, l_rightTrigger);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72323;
BEGIN
        jtbrk_N72323 := FALSE; jtcont_N72323 := FALSE; jres_N72323 := NIL;
        jtry_N72323(); jres_N72323 := jr_takeExc();
        IF jres_N72323 # NIL THEN
            jexc_N72323 := jr_excObj(jres_N72323);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72323) THEN
                l_e := jexc_N72323;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to process analog input"), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72323);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_2__pOO_rV;
PROCEDURE (VAR this: DirectionalAnalogLocationInputProcessorDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getSourceId_0__p_rI;

