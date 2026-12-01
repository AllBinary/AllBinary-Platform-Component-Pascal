(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass ResolveCompleteMotionGestureListener extends Object implements CompleteMotionGestureListenerInterface*)
TYPE
  ResolveCompleteMotionGestureListener* = POINTER TO ResolveCompleteMotionGestureListenerDesc;
  ResolveCompleteMotionGestureListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ResolveCompleteMotionGestureListener__sinit: BOOLEAN;
PROCEDURE ResolveCompleteMotionGestureListener__clinit*();
BEGIN
    IF ResolveCompleteMotionGestureListener__sinit THEN RETURN END;
    ResolveCompleteMotionGestureListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResolveCompleteMotionGestureListener__clinit;
PROCEDURE ResolveCompleteMotionGestureListener__initFields*(this: ResolveCompleteMotionGestureListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ResolveCompleteMotionGestureListener__initFields;
PROCEDURE ResolveCompleteMotionGestureListener__init_0__p*(this: ResolveCompleteMotionGestureListener);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResolveCompleteMotionGestureListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("MotionGesture to CompleteMotionGesture Reciever"), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cCompleteMotionGestureInputEventHandler(CompleteMotionGestureInputEventHandler__s_getInstance_0__h(), GameKeyFromMotionGestureEventListener__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END ResolveCompleteMotionGestureListener__init_0__p;
PROCEDURE ResolveCompleteMotionGestureListener__new_0__p*(): Object;
  VAR this: ResolveCompleteMotionGestureListener;
BEGIN
    ResolveCompleteMotionGestureListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResolveCompleteMotionGestureListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResolveCompleteMotionGestureListener__new_0__p;
PROCEDURE (VAR this: ResolveCompleteMotionGestureListenerDesc) m_onMotionGestureCompleted_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_configuration: Object;
    l_commandActionsList: Object;
    l_size: INTEGER;
    l_association: Object;
    l_completeMotionGestureInputEvent: Object;
    l_index: INTEGER;
BEGIN
        l_configuration := MotionGestureConfigurationFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commandActionsList := jm_getAssociateCommandActionsList_0__h__cMotionGestureConfiguration(l_configuration);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_commandActionsList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        LOOP
            IF ~((l_index >= 0)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_association := jcast_MotionGestureToMotionGestureActionAssociation(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_commandActionsList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isMotionGestureArrayEquals_1__hO__cMotionGestureToMotionGestureActionAssociation(l_association, l_list) = TRUE) THEN
                l_completeMotionGestureInputEvent := jcast_GameKeyCompleteMotionGestureInputEvent(jm_getCommandAction_0__h__cMotionGestureToMotionGestureActionAssociation(l_association));
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cCompleteMotionGestureInputEventHandler(CompleteMotionGestureInputEventHandler__s_getInstance_0__h(), l_completeMotionGestureInputEvent);
                IF jr_exc # NIL THEN RETURN END;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
END m_onMotionGestureCompleted_1__pO_rV;

