(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass NullClip extends Object implements Clip*)
TYPE
  NullClip* = POINTER TO NullClipDesc;
  NullClipDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullClip__sinit: BOOLEAN;
  NullClip__sv_NULL_CONTROL*: Object;
PROCEDURE NullClip__sget_NULL_CONTROL*(): Object; BEGIN NullClip__clinit(); RETURN NullClip__sv_NULL_CONTROL END NullClip__sget_NULL_CONTROL;
PROCEDURE NullClip__sset_NULL_CONTROL*(v: Object): Object; BEGIN NullClip__clinit(); NullClip__sv_NULL_CONTROL := v; RETURN v END NullClip__sset_NULL_CONTROL;
PROCEDURE NullClip__clinit*();
BEGIN
    IF NullClip__sinit THEN RETURN END;
    NullClip__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullClip__sv_NULL_CONTROL := NullJ2SEControl__new_1__hO(BooleanControl_Type__sget_MUTE());
    IF jr_exc # NIL THEN RETURN END;
END NullClip__clinit;
PROCEDURE NullClip__initFields*(this: NullClip);
BEGIN
END NullClip__initFields;
PROCEDURE NullClip__init_0__p*(this: NullClip);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullClip__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullClip__init_0__p;
PROCEDURE NullClip__new_0__p*(): Object;
  VAR this: NullClip;
BEGIN
    NullClip__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullClip__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullClip__new_0__p;
PROCEDURE (VAR this: NullClipDesc) m_open_4__pOABII_rV*(l_format: Object; l_data: JIntArray; l_offset: INTEGER; l_bufferSize: INTEGER), EXTENSIBLE;
BEGIN
END m_open_4__pOABII_rV;
PROCEDURE (VAR this: NullClipDesc) m_open_1__pO_rV*(l_stream: Object), EXTENSIBLE;
BEGIN
END m_open_1__pO_rV;
PROCEDURE (VAR this: NullClipDesc) m_getFrameLength_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getFrameLength_0__p_rI;
PROCEDURE (VAR this: NullClipDesc) m_getMicrosecondLength_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getMicrosecondLength_0__p_rJ;
PROCEDURE (VAR this: NullClipDesc) m_setFramePosition_1__pI_rV*(l_frames: INTEGER), EXTENSIBLE;
BEGIN
END m_setFramePosition_1__pI_rV;
PROCEDURE (VAR this: NullClipDesc) m_setMicrosecondPosition_1__pJ_rV*(l_microseconds: LONGINT), EXTENSIBLE;
BEGIN
END m_setMicrosecondPosition_1__pJ_rV;
PROCEDURE (VAR this: NullClipDesc) m_setLoopPoints_2__pII_rV*(l_start: INTEGER; l_end: INTEGER), EXTENSIBLE;
BEGIN
END m_setLoopPoints_2__pII_rV;
PROCEDURE (VAR this: NullClipDesc) m_loop_1__pI_rV*(l_count: INTEGER), EXTENSIBLE;
BEGIN
END m_loop_1__pI_rV;
PROCEDURE (VAR this: NullClipDesc) m_drain_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_drain_0__p_rV;
PROCEDURE (VAR this: NullClipDesc) m_flush_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_flush_0__p_rV;
PROCEDURE (VAR this: NullClipDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_start_0__p_rV;
PROCEDURE (VAR this: NullClipDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_stop_0__p_rV;
PROCEDURE (VAR this: NullClipDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: NullClipDesc) m_isActive_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isActive_0__p_rZ;
PROCEDURE (VAR this: NullClipDesc) m_getFormat_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullAudioFormat__sget_NULL_AUDIO_FORMAT();
    RETURN NIL;
END m_getFormat_0__p_rO;
PROCEDURE (VAR this: NullClipDesc) m_getBufferSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getBufferSize_0__p_rI;
PROCEDURE (VAR this: NullClipDesc) m_available_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_available_0__p_rI;
PROCEDURE (VAR this: NullClipDesc) m_getFramePosition_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getFramePosition_0__p_rI;
PROCEDURE (VAR this: NullClipDesc) m_getLongFramePosition_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_long(0);
    RETURN 0;
END m_getLongFramePosition_0__p_rJ;
PROCEDURE (VAR this: NullClipDesc) m_getMicrosecondPosition_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_long(0);
    RETURN 0;
END m_getMicrosecondPosition_0__p_rJ;
PROCEDURE (VAR this: NullClipDesc) m_getLevel_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN 0.0E0;
    RETURN 0.0E0;
END m_getLevel_0__p_rF;
PROCEDURE (VAR this: NullClipDesc) m_getLineInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DataLine_Info__new_2__hUO(jr_classOf(this.jself), NullAudioFormat__sget_NULL_AUDIO_FORMAT());
    RETURN NIL;
END m_getLineInfo_0__p_rO;
PROCEDURE (VAR this: NullClipDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_open_0__p_rV;
PROCEDURE (VAR this: NullClipDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;
PROCEDURE (VAR this: NullClipDesc) m_isOpen_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isOpen_0__p_rZ;
PROCEDURE (VAR this: NullClipDesc) m_getControls_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getControls_0__p_rAO;
PROCEDURE (VAR this: NullClipDesc) m_isControlSupported_1__pO_rZ*(l_control: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isControlSupported_1__pO_rZ;
PROCEDURE (VAR this: NullClipDesc) m_getControl_1__pO_rO*(l_control: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullClip__sget_NULL_CONTROL();
    RETURN NIL;
END m_getControl_1__pO_rO;
PROCEDURE (VAR this: NullClipDesc) m_addLineListener_1__pO_rV*(l_listener: Object), EXTENSIBLE;
BEGIN
END m_addLineListener_1__pO_rV;
PROCEDURE (VAR this: NullClipDesc) m_removeLineListener_1__pO_rV*(l_listener: Object), EXTENSIBLE;
BEGIN
END m_removeLineListener_1__pO_rV;

