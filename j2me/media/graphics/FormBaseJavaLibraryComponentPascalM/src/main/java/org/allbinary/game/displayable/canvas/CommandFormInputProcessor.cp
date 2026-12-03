(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass CommandFormInputProcessor extends BasicMenuInputProcessor*)
TYPE
  CommandFormInputProcessor* = POINTER TO CommandFormInputProcessorDesc;
  CommandFormInputProcessorDesc* = EXTENSIBLE RECORD (BasicMenuInputProcessorDesc)
    f_MOTION_GESTURE_SOURCE_ID*: INTEGER;
    f_CLICK_DELAY*: INTEGER;
    f_clickTimeHelper*: Object;
    f_DOUBLE_CLICK_DELAY*: INTEGER;
    f_doubleClickTimeHelper*: Object;
    f_isSingleKeyProcessing*: BOOLEAN;
    f_form*: Object;
    f_hasPressed*: BOOLEAN;
    f_PROCESS_COMMAND*: Object;
    f_NAME_LABEL*: Object;
  END;
VAR
  CommandFormInputProcessor__sinit: BOOLEAN;
PROCEDURE CommandFormInputProcessor__clinit*();
BEGIN
    IF CommandFormInputProcessor__sinit THEN RETURN END;
    CommandFormInputProcessor__sinit := TRUE;
    BasicMenuInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CommandFormInputProcessor__clinit;
PROCEDURE CommandFormInputProcessor__initFields*(this: CommandFormInputProcessor);
BEGIN
    this.f_MOTION_GESTURE_SOURCE_ID := jgetf_MOTION_GESTURE_SOURCE_ID__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLICK_DELAY := 150;
    this.f_clickTimeHelper := TimeDelayHelper__new_1__hI(this.f_CLICK_DELAY);
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOUBLE_CLICK_DELAY := 1200;
    this.f_doubleClickTimeHelper := TimeDelayHelper__new_1__hI(this.f_DOUBLE_CLICK_DELAY);
    IF jr_exc # NIL THEN RETURN END;
    this.f_isSingleKeyProcessing := jm_isSingleKeyProcessing_0__h__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_hasPressed := FALSE;
    this.f_PROCESS_COMMAND := jr_str("processCommand");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME_LABEL := jr_str(" ScrollSelectionForm: ");
    IF jr_exc # NIL THEN RETURN END;
END CommandFormInputProcessor__initFields;
PROCEDURE CommandFormInputProcessor__init_4__pOIOO*(this: CommandFormInputProcessor; l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object; l_form: Object);
BEGIN
        BasicMenuInputProcessor__init_3__hOIO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
        CommandFormInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_form := l_form;
END CommandFormInputProcessor__init_4__pOIOO;
PROCEDURE CommandFormInputProcessor__new_4__pOIOO*(l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object; l_form: Object): Object;
  VAR this: CommandFormInputProcessor;
BEGIN
    CommandFormInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandFormInputProcessor__init_4__pOIOO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas, l_form);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandFormInputProcessor__new_4__pOIOO;
PROCEDURE (VAR this: CommandFormInputProcessorDesc) m_processInput_1__pI_rI*(l_key: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        IF ((((l_key = Canvas__sget_LEFT()) OR (l_key = Canvas__sget_RIGHT())) OR (l_key = Canvas__sget_UP())) OR (l_key = Canvas__sget_DOWN())) THEN
            jm_add_1__hO__cPlayerQueue(PrimaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_processInputKey_1__hI__cScrollSelectionForm(this.f_form, l_key);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN 1;
        ELSIF (l_key = Canvas__sget_FIRE()) THEN
            jm_add_1__hO__cPlayerQueue(PrimaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN CommandFormInputProcessor__u_processCommand_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 0;
    RETURN 0;
END m_processInput_1__pI_rI;
PROCEDURE (VAR this: CommandFormInputProcessorDesc) m_processCommand_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_commandCurrentSelectionForm: Object;
    l_command: Object;
    l_features: Object;
    l_openGLFeatureFactory: Object;
BEGIN
        l_commandCurrentSelectionForm := jcast_CommandCurrentSelectionForm(this.f_form);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_command := jm_getSelectedCommand_0__h__cCommandCurrentSelectionForm(l_commandCurrentSelectionForm);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cCommand(l_command), this.jself, this.f_PROCESS_COMMAND);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((SWTUtil__sget_isSWT() & jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(l_openGLFeatureFactory))) & (l_command # jgetf_EXIT_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()))) THEN
            jm_run_0__h__cCommandRunnable(CommandRunnable__new_2__hOO(this.jself, l_command));
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            jm_runTask_1__hO__cThreadPool(PrimaryThreadPool__s_getInstance_0__h(), CommandRunnable__new_2__hOO(this.jself, l_command));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_command = jgetf_QUIT_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h())) THEN
            RETURN (-1);
        ELSE
            RETURN 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_processCommand_0__p_rI;
PROCEDURE (VAR this: CommandFormInputProcessorDesc) m_processInputList_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_motionInputsIndex: INTEGER;
    l_list: Object;
    l_size: INTEGER;
    l_key: INTEGER;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N84498: Object;
    jexc_N84498: Object;
    jtbrk_N84498: BOOLEAN;
    jtcont_N84498: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N84498();
  BEGIN
            l_motionInputsIndex := CommandFormInputProcessor__u_processMotionInputs_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_list := CommandFormInputProcessor__u_getGameKeyEventList_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_key := 0;
            
            l_index := 0;
            LOOP
                IF ~((l_index < l_size)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEvent := jcast_GameKeyEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getSourceId_0__h__cGameKeyEvent(l_gameKeyEvent) # this.f_MOTION_GESTURE_SOURCE_ID) THEN
                    IF (CommandFormInputProcessor__u_processInput_1__hI(this.jself, l_key) = 1) THEN
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            CommandFormInputProcessor__u_clear_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_size > 0) OR (l_motionInputsIndex >= 0)) THEN
                jretv := 1; jret := TRUE; RETURN;
            ELSE
                jretv := (-1); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84498;
BEGIN
        jtbrk_N84498 := FALSE; jtcont_N84498 := FALSE; jres_N84498 := NIL;
        jtry_N84498(); jres_N84498 := jr_takeExc();
        IF jres_N84498 # NIL THEN
            jexc_N84498 := jr_excObj(jres_N84498);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N84498) THEN
                l_e := jexc_N84498;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS_INPUT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN (-1);
            ELSE
                jr_throw(jres_N84498);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_processInputList_0__p_rI;
PROCEDURE (VAR this: CommandFormInputProcessorDesc) m_processMotionInputs_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_lastIndex: INTEGER;
    l_motionGestureEvent: Object;
BEGIN
        l_lastIndex := (jm_size_0__h__cBasicArrayList(this.f_motionGestureEventList) - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_lastIndex >= 0) THEN
            l_motionGestureEvent := jcast_MotionGestureEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_motionGestureEventList), l_lastIndex));
            IF jr_exc # NIL THEN RETURN 0 END;
            CommandFormInputProcessor__u_processMotionInput_1__hO(this.jself, l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_clear_0__h__cBasicArrayList(this.f_motionGestureEventList);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_lastIndex;
    RETURN 0;
END m_processMotionInputs_0__p_rI;
PROCEDURE (VAR this: CommandFormInputProcessorDesc) m_processMotionInput_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
  VAR
    l_touchMotionGestureFactory: Object;
    l_motionGestureInput: Object;
    l_point: Object;
    l_index: INTEGER;
BEGIN
        l_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_motionGestureInput := jm_getMotionGesture_0__h__cMotionGestureEvent(l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_motionGestureInput = jgetf_RELEASED__cTouchMotionGestureFactory(l_touchMotionGestureFactory)) THEN
            l_point := jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isInForm_1__hO__cScrollSelectionForm(this.f_form, l_point) THEN
                l_index := jm_getSelectedIndexForPoint_1__hO__cScrollSelectionForm(this.f_form, l_point);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index # (-1)) THEN
                    jm_add_1__hO__cPlayerQueue(PrimaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_index = jm_getSelectedIndex_0__h__cScrollSelectionForm(this.f_form)) THEN
                        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_clickTimeHelper) THEN
                            CommandFormInputProcessor__u_processCommand_0__h(this.jself);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jm_setSelectedIndex_1__hI__cScrollSelectionForm(this.f_form, l_index);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_hasPressed THEN
                IF (~jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_doubleClickTimeHelper)) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Double Press"), this.jself, jgetf_PROCESS_MOTION_INPUT__cGameInputStrings(this.f_gameInputStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    CommandFormInputProcessor__u_processCommand_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_delay__cTimeDelayHelper(this.f_doubleClickTimeHelper), this.f_DOUBLE_CLICK_DELAY);
                IF jr_exc # NIL THEN RETURN END;
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_doubleClickTimeHelper);
                IF jr_exc # NIL THEN RETURN END;
            END;
            this.f_hasPressed := FALSE;
        ELSIF (l_motionGestureInput = jgetf_PRESSED__cTouchMotionGestureFactory(l_touchMotionGestureFactory)) THEN
            jr_setget(jgetf_delay__cTimeDelayHelper(this.f_doubleClickTimeHelper), 0);
            IF jr_exc # NIL THEN RETURN END;
            this.f_hasPressed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processMotionInput_1__pO_rV;
PROCEDURE (VAR this: CommandFormInputProcessorDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), CommandFormInputProcessor__super_toString_0__h(this.jself)), this.f_NAME_LABEL), jm_toString_0__h__cScrollSelectionForm(this.f_form)));
    RETURN NIL;
END m_toString_0__p_rT;

