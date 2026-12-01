(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass PCGameInputMapping extends PersistentInputMapping*)
TYPE
  PCGameInputMapping* = POINTER TO PCGameInputMappingDesc;
  PCGameInputMappingDesc* = EXTENSIBLE RECORD (PersistentInputMappingDesc)
  END;
VAR
  PCGameInputMapping__sinit: BOOLEAN;
PROCEDURE PCGameInputMapping__clinit*();
BEGIN
    IF PCGameInputMapping__sinit THEN RETURN END;
    PCGameInputMapping__sinit := TRUE;
    PersistentInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PCGameInputMapping__clinit;
PROCEDURE PCGameInputMapping__initFields*(this: PCGameInputMapping);
BEGIN
END PCGameInputMapping__initFields;
PROCEDURE PCGameInputMapping__init_0__p*(this: PCGameInputMapping);
BEGIN
        PersistentInputMapping__init_1__hT(this, jgetf_SAVED_INPUT_CONFIGURATION_RECORD_ID__cGamePersistanceStrings(GamePersistanceStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        PCGameInputMapping__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PCGameInputMapping__init_0__p;
PROCEDURE PCGameInputMapping__new_0__p*(): Object;
  VAR this: PCGameInputMapping;
BEGIN
    PCGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PCGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCGameInputMapping__new_0__p;
PROCEDURE (VAR this: PCGameInputMappingDesc) m_init_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        PCKeyFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        TouchMotionGestureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        TrackballMotionGestureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        BasicTouchInputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        PCGameInputMapping__super_init_1__hO(this.jself, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
        IF ((PCGameInputMapping__u_getTotalMapped_0__h(this.jself) = 0) OR PCGameInputMapping__u_isDefaultNew_0__h(this.jself)) THEN
            jm_addMapping_1__hO__cInputToGameKeyMapping(PCGameInputMapping__u_getInputMapping_0__h(this.jself), PCGameInputMapping__u_getDefault_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            PCGameInputMapping__u_save_1__hO(this.jself, l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: PCGameInputMappingDesc) m_isDelete_1__pO_rZ*(l_input: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (l_input = jgetf_DEL__cPCKeyFactory(PCKeyFactory__s_getInstance_0__h())) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDelete_1__pO_rZ;
PROCEDURE (VAR this: PCGameInputMappingDesc) m_isSystemInput_1__pO_rZ*(l_input: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSystemInput_1__pO_rZ;

