(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonRecognizer extends Object*)
TYPE
  TouchButtonRecognizer* = POINTER TO TouchButtonRecognizerDesc;
  TouchButtonRecognizerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_rectangleCollisionUtil*: Object;
    f_upGameKeyEventHandler*: Object;
    f_downGameKeyEventHandler*: Object;
    f_lastPressedTouchButtonInput*: Object;
    f_currentlyPressedTouchButtonSingleton*: Object;
    f_releaseHelper*: Object;
  END;
VAR
  TouchButtonRecognizer__sinit: BOOLEAN;
PROCEDURE TouchButtonRecognizer__clinit*();
BEGIN
    IF TouchButtonRecognizer__sinit THEN RETURN END;
    TouchButtonRecognizer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonRecognizer__clinit;
PROCEDURE TouchButtonRecognizer__initFields*(this: TouchButtonRecognizer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rectangleCollisionUtil := RectangleCollisionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_upGameKeyEventHandler := UpGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_downGameKeyEventHandler := DownGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastPressedTouchButtonInput := jgetf_NONE__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentlyPressedTouchButtonSingleton := CurrentlyPressedTouchButtonSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonRecognizer__initFields;
PROCEDURE TouchButtonRecognizer__init_0__p*(this: TouchButtonRecognizer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonRecognizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_isMultiTouch_0__h__cTouchScreenFactory(TouchScreenFactory__s_getInstance_0__h()) THEN
            this.f_releaseHelper := MultitouchReleaseHelper__new_1__hO(this);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_releaseHelper := ReleaseHelper__new_1__hO(this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonRecognizer__init_0__p;
PROCEDURE TouchButtonRecognizer__new_0__p*(): Object;
  VAR this: TouchButtonRecognizer;
BEGIN
    TouchButtonRecognizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonRecognizer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonRecognizer__new_0__p;
PROCEDURE (VAR this: TouchButtonRecognizerDesc) m_processRelease_2__pOI_rV*(l_touchButtonInput: Object; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_gameKeyEvent: Object;
BEGIN
        jm_release_2__hOI__cReleaseHelper(this.f_releaseHelper, l_touchButtonInput, l_deviceId);
        IF jr_exc # NIL THEN RETURN END;
        l_gameKeyEvent := jm_getGameKeyEvent_0__h__cTouchButtonInput(l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cUpGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_deviceId), l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cCurrentlyPressedTouchButtonSingleton(this.f_currentlyPressedTouchButtonSingleton, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processRelease_2__pOI_rV;
PROCEDURE (VAR this: TouchButtonRecognizerDesc) m_releaseTouchButtonInput_3__pIII_rZ*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_touchButtonInput: Object;
    l_list: Object;
    l_rectangle: Object;
    l_point: Object;
    l_touchButton: Object;
    l_index: INTEGER;
BEGIN
        l_touchButtonInput := this.f_lastPressedTouchButtonInput;
        IF jm_contains_1__hO__cCurrentlyPressedTouchButtonSingleton(this.f_currentlyPressedTouchButtonSingleton, l_touchButtonInput) THEN
            this.f_lastPressedTouchButtonInput := jgetf_NONE__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            TouchButtonRecognizer__u_processRelease_2__hOI(this.jself, l_touchButtonInput, l_deviceId);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        ELSE
            l_list := jm_getList_0__h__cTouchButtonFactory(TouchButtonFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            
            
            
            l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
            IF jr_exc # NIL THEN RETURN FALSE END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_touchButton := jcast_TouchButton(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_rectangle := jm_getRectangle_0__h__cTouchButton(l_touchButton);
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_point := jm_getPoint_0__h__cRectangle(l_rectangle);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF jm_isInside_6__hIIIIII__cRectangleCollisionUtil(this.f_rectangleCollisionUtil, jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point), jm_getMaxX_0__h__cRectangle(l_rectangle), jm_getMaxY_0__h__cRectangle(l_rectangle), l_x, l_y) THEN
                    l_touchButtonInput := jm_getTouchButtonInput_0__h__cTouchButton(l_touchButton);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    TouchButtonRecognizer__u_processRelease_2__hOI(this.jself, l_touchButtonInput, l_deviceId);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_releaseTouchButtonInput_3__pIII_rZ;
PROCEDURE (VAR this: TouchButtonRecognizerDesc) m_pressTouchButtonInput_3__pIII_rZ*(l_x: INTEGER; l_y: INTEGER; l_deviceId: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_list: Object;
    l_rectangle: Object;
    l_point: Object;
    l_touchButton: Object;
    l_touchButtonInput: Object;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
BEGIN
        l_list := jm_getList_0__h__cTouchButtonFactory(TouchButtonFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        
        
        
        
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_touchButton := jcast_TouchButton(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_rectangle := jm_getRectangle_0__h__cTouchButton(l_touchButton);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_point := jm_getPoint_0__h__cRectangle(l_rectangle);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isInside_6__hIIIIII__cRectangleCollisionUtil(this.f_rectangleCollisionUtil, jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point), jm_getMaxX_0__h__cRectangle(l_rectangle), jm_getMaxY_0__h__cRectangle(l_rectangle), l_x, l_y) THEN
                l_touchButtonInput := jm_getTouchButtonInput_0__h__cTouchButton(l_touchButton);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (~jm_contains_1__hO__cCurrentlyPressedTouchButtonSingleton(this.f_currentlyPressedTouchButtonSingleton, l_touchButtonInput)) THEN
                    jm_release_2__hOI__cReleaseHelper(this.f_releaseHelper, l_touchButtonInput, l_deviceId);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    this.f_lastPressedTouchButtonInput := l_touchButtonInput;
                    jm_add_1__hO__cCurrentlyPressedTouchButtonSingleton(this.f_currentlyPressedTouchButtonSingleton, l_touchButtonInput);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    l_gameKeyEvent := jm_getGameKeyEvent_0__h__cTouchButtonInput(l_touchButtonInput);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_fireEvent_1__hO__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_gameKeyEvent);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_fireEvent_1__hO__cDownGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_deviceId), l_gameKeyEvent);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_pressTouchButtonInput_3__pIII_rZ;

