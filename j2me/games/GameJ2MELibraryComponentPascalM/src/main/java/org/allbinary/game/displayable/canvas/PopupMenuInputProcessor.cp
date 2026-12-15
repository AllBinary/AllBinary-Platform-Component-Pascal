(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass PopupMenuInputProcessor extends BasicMenuInputProcessor*)
TYPE
  PopupMenuInputProcessor* = POINTER TO PopupMenuInputProcessorDesc;
  PopupMenuInputProcessorDesc* = EXTENSIBLE RECORD (BasicMenuInputProcessorDesc)
    f_rectangleCollisionUtil*: Object;
    f_CLICK_DELAY*: INTEGER;
    f_clickTimeHelper*: Object;
    f_rectangle*: Object;
  END;
VAR
  PopupMenuInputProcessor__sinit: BOOLEAN;
PROCEDURE PopupMenuInputProcessor__clinit*();
BEGIN
    IF PopupMenuInputProcessor__sinit THEN RETURN END;
    PopupMenuInputProcessor__sinit := TRUE;
    BasicMenuInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PopupMenuInputProcessor__clinit;
PROCEDURE PopupMenuInputProcessor__initFields*(this: PopupMenuInputProcessor);
BEGIN
    this.f_rectangleCollisionUtil := RectangleCollisionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLICK_DELAY := 120;
    this.f_clickTimeHelper := TimeDelayHelper__new_1__hI(this.f_CLICK_DELAY);
    IF jr_exc # NIL THEN RETURN END;
END PopupMenuInputProcessor__initFields;
PROCEDURE PopupMenuInputProcessor__init_4__pOIOO*(this: PopupMenuInputProcessor; l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object; l_rectangle: Object);
BEGIN
        BasicMenuInputProcessor__init_3__hOIO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
        PopupMenuInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rectangle := l_rectangle;
END PopupMenuInputProcessor__init_4__pOIOO;
PROCEDURE PopupMenuInputProcessor__new_4__pOIOO*(l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object; l_rectangle: Object): Object;
  VAR this: PopupMenuInputProcessor;
BEGIN
    PopupMenuInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PopupMenuInputProcessor__init_4__pOIOO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas, l_rectangle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PopupMenuInputProcessor__new_4__pOIOO;
PROCEDURE (VAR this: PopupMenuInputProcessorDesc) m_init_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
BEGIN
        this.f_rectangle := l_rectangle;
END m_init_1__pO_rV;
PROCEDURE (VAR this: PopupMenuInputProcessorDesc) m_processInput_1__pI_rI*(l_key: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_gameCanvas_j1: Object;
BEGIN
        IF (l_key = Canvas__sget_KEY_STAR()) THEN
            l_gameCanvas_j1 := jcast_AllBinaryGameCanvas(PopupMenuInputProcessor__u_getCanvas_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_toggleMenu_0__h__cAllBinaryGameCanvas(l_gameCanvas_j1);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 0;
    RETURN 0;
END m_processInput_1__pI_rI;
PROCEDURE (VAR this: PopupMenuInputProcessorDesc) m_processInputList_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_motionInputsIndex: INTEGER;
    l_list: Object;
    l_size: INTEGER;
    l_key: INTEGER;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N84129: Object;
    jexc_N84129: Object;
    jtbrk_N84129: BOOLEAN;
    jtcont_N84129: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N84129();
  BEGIN
            l_motionInputsIndex := PopupMenuInputProcessor__u_processMotionInputs_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_list := PopupMenuInputProcessor__u_getGameKeyEventList_0__h(this.jself);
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
                IF (l_gameKeyEvent # NIL) THEN
                    l_key := jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (PopupMenuInputProcessor__u_processInput_1__hI(this.jself, l_key) = 1) THEN
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            PopupMenuInputProcessor__u_clear_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_size > 0) OR (l_motionInputsIndex >= 0)) THEN
                jretv := 1; jret := TRUE; RETURN;
            ELSE
                jretv := (-1); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84129;
BEGIN
        jtbrk_N84129 := FALSE; jtcont_N84129 := FALSE; jres_N84129 := NIL;
        jtry_N84129(); jres_N84129 := jr_takeExc();
        IF jres_N84129 # NIL THEN
            jexc_N84129 := jr_excObj(jres_N84129);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N84129) THEN
                l_e := jexc_N84129;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS_INPUT__cGameInputStrings(GameInputStrings__s_getInstance_0__h()), l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN (-1);
            ELSE
                jr_throw(jres_N84129);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_processInputList_0__p_rI;
PROCEDURE (VAR this: PopupMenuInputProcessorDesc) m_processMotionInputs_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_lastIndex: INTEGER;
    l_motionGestureEvent: Object;
BEGIN
        l_lastIndex := (jm_size_0__h__cBasicArrayList(this.f_motionGestureEventList) - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_lastIndex >= 0) THEN
            l_motionGestureEvent := jcast_MotionGestureEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_motionGestureEventList), l_lastIndex));
            IF jr_exc # NIL THEN RETURN 0 END;
            PopupMenuInputProcessor__u_processMotionInput_1__hO(this.jself, l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_clear_0__h__cBasicArrayList(this.f_motionGestureEventList);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_lastIndex;
    RETURN 0;
END m_processMotionInputs_0__p_rI;
PROCEDURE (VAR this: PopupMenuInputProcessorDesc) m_processMotionInput_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
  VAR
    l_touchMotionGestureFactory: Object;
    l_motionGestureInput: Object;
    l_point: Object;
    l_rectPoint: Object;
    l_gameCanvas_j1: Object;
BEGIN
        IF (l_motionGestureEvent = NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Exception: Bug"), this.jself, jgetf_PROCESS_MOTION_INPUT__cGameInputStrings(this.f_gameInputStrings));
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_touchMotionGestureFactory := TouchMotionGestureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_motionGestureInput := jm_getMotionGesture_0__h__cMotionGestureEvent(l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_motionGestureInput = jgetf_RELEASED__cTouchMotionGestureFactory(l_touchMotionGestureFactory)) THEN
            l_point := jm_getCurrentPoint_0__h__cMotionGestureEvent(l_motionGestureEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_rectPoint := jm_getPoint_0__h__cRectangle(this.f_rectangle);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isInside_6__hIIIIII__cRectangleCollisionUtil(this.f_rectangleCollisionUtil, jm_getX_0__h__cGPoint(l_rectPoint), jm_getY_0__h__cGPoint(l_rectPoint), (jm_getMaxX_0__h__cRectangle(this.f_rectangle) + 20), jm_getMaxY_0__h__cRectangle(this.f_rectangle), jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point)) THEN
                IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_clickTimeHelper) THEN
                    l_gameCanvas_j1 := jcast_AllBinaryGameCanvas(PopupMenuInputProcessor__u_getCanvas_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_toggleMenu_0__h__cAllBinaryGameCanvas(l_gameCanvas_j1);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processMotionInput_1__pO_rV;

