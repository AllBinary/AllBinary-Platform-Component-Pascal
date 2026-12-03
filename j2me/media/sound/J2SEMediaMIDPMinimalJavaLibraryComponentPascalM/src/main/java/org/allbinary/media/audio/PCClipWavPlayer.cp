(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass PCClipWavPlayer extends BasicPlayer implements LineListener*)
TYPE
  PCClipWavPlayer* = POINTER TO PCClipWavPlayerDesc;
  PCClipWavPlayerDesc* = EXTENSIBLE RECORD (BasicPlayerDesc)
    f_logUtil*: Object;
    f_audioInputStream*: Object;
    f_clip*: Object;
  END;
VAR
  PCClipWavPlayer__sinit: BOOLEAN;
PROCEDURE PCClipWavPlayer__clinit*();
BEGIN
    IF PCClipWavPlayer__sinit THEN RETURN END;
    PCClipWavPlayer__sinit := TRUE;
    BasicPlayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PCClipWavPlayer__clinit;
PROCEDURE PCClipWavPlayer__initFields*(this: PCClipWavPlayer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PCClipWavPlayer__initFields;
PROCEDURE PCClipWavPlayer__init_1__pO*(this: PCClipWavPlayer; l_inputStream: Object);
  VAR
    l_audioInputStream: Object;
    l_clip: Object;
    l_e: Object;
    jres_N84419: Object;
    jexc_N84419: Object;
    jtbrk_N84419: BOOLEAN;
    jtcont_N84419: BOOLEAN;
  PROCEDURE jtry_N84419();
  BEGIN
            l_audioInputStream := AudioSystem__s_getAudioInputStream_1__hO(l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
            l_clip := PCClipWavPlayer__u_create_1__hO(this, l_audioInputStream);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_clip = NIL) THEN
                jm_put_4__hTOTO__cLogUtil(this.f_logUtil, jr_str("Clip was null"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jr_throw(RuntimeException__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84419;
BEGIN
    BasicPlayer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PCClipWavPlayer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_audioInputStream := AudioInputStream__new_3__hOOI(ByteArrayInputStream__new_1__hAB(jgetf_NULL_BYTE_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h())), NullAudioFormat__sget_NULL_AUDIO_FORMAT(), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_clip := NullClip__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N84419 := FALSE; jtcont_N84419 := FALSE; jres_N84419 := NIL;
        jtry_N84419(); jres_N84419 := jr_takeExc();
        IF jres_N84419 # NIL THEN
            jexc_N84419 := jr_excObj(jres_N84419);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84419) THEN
                l_e := jexc_N84419;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84419);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_audioInputStream := l_audioInputStream;
        this.f_clip := l_clip;
END PCClipWavPlayer__init_1__pO;
PROCEDURE PCClipWavPlayer__new_1__pO*(l_inputStream: Object): Object;
  VAR this: PCClipWavPlayer;
BEGIN
    PCClipWavPlayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PCClipWavPlayer__init_1__pO(this, l_inputStream);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCClipWavPlayer__new_1__pO;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_runTask_1__hO__cThreadPool(MusicThreadPool__s_getInstance_0__h(), PCClipWavPlayer_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_close2_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_drain_0__h__cClip(this.f_clip);
        IF jr_exc # NIL THEN RETURN END;
        jm_flush_0__h__cClip(this.f_clip);
        IF jr_exc # NIL THEN RETURN END;
        jm_close_0__h__cClip(this.f_clip);
        IF jr_exc # NIL THEN RETURN END;
END m_close2_0__p_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_runTask_1__hO__cThreadPool(MusicThreadPool__s_getInstance_0__h(), PCClipWavPlayer_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_start2_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setFramePosition_1__hI__cClip(this.f_clip, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_loop_1__hI__cClip(this.f_clip, PCClipWavPlayer__u_getLoopCount_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_start_0__h__cClip(this.f_clip);
        IF jr_exc # NIL THEN RETURN END;
        PCClipWavPlayer__super_start_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_start2_0__p_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_create_1__pO_rO*(l_audioInputStream: Object): Object, EXTENSIBLE;
  VAR
    l_clip: Object;
BEGIN
        l_clip := AudioSystem__s_getClip_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addLineListener_1__hO__cClip(l_clip, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_open_1__hO__cClip(l_clip, l_audioInputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_clip;
    RETURN NIL;
END m_create_1__pO_rO;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_runTask_1__hO__cThreadPool(MusicThreadPool__s_getInstance_0__h(), PCClipWavPlayer_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_stop_0__p_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_stop2_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_stop_0__h__cClip(this.f_clip);
        IF jr_exc # NIL THEN RETURN END;
        PCClipWavPlayer__super_stop_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_stop2_0__p_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_getControl_1__pT_rO*(l_controlType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullControl__new_0__h();
    RETURN NIL;
END m_getControl_1__pT_rO;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_getControls_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getControls_0__p_rAO;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_setVolume_2__pII_rV*(l_leftVolume: INTEGER; l_rightVolume: INTEGER), EXTENSIBLE;
BEGIN
        PCClipWavPlayer__u_setVolumeF_1__hF(this.jself, ((jr_d2f(l_leftVolume)) / 100.0E0));
        IF jr_exc # NIL THEN RETURN END;
END m_setVolume_2__pII_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_getVolume_0__p_rF*(): SHORTREAL, EXTENSIBLE;
  VAR
    l_masterGainFloatControl: Object;
BEGIN
        l_masterGainFloatControl := jcast_FloatControl(jm_getControl_1__hU__cClip(PCClipWavPlayer__uget_clip(this.jself), jgetf_MASTER_GAIN(FloatControl__sget_Type())));
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN jr_d2f(Math__s_pow_2__hFU(10.0E0, (jm_getValue_0__h__cFloatControl(l_masterGainFloatControl) / 20.0E0)));
    RETURN 0.0E0;
END m_getVolume_0__p_rF;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_setVolumeF_1__pF_rV*(l_volume: SHORTREAL), EXTENSIBLE;
  VAR
    l_masterGainFloatControl: Object;
BEGIN
        IF ((l_volume < 0.0E0) OR (l_volume > 1.0E0)) THEN
            jr_throw(IllegalArgumentException__new_1__hT(jr_concat(jr_str("Volume: "), jr_strF(l_volume))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_masterGainFloatControl := jcast_FloatControl(jm_getControl_1__hU__cClip(this.f_clip, jgetf_MASTER_GAIN(FloatControl__sget_Type())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setValue_1__hF__cFloatControl(l_masterGainFloatControl, (20.0E0 * jr_d2f(Math__s_log10_1__hF(l_volume))));
        IF jr_exc # NIL THEN RETURN END;
END m_setVolumeF_1__pF_rV;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_getDuration_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(jm_getMicrosecondLength_0__h__cClip(this.f_clip), 1000);
    RETURN 0;
END m_getDuration_0__p_rJ;
PROCEDURE (VAR this: PCClipWavPlayerDesc) m_update_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_listener: Object;
    l_index: INTEGER;
BEGIN
        IF jm_equals_1__hU(jm_getType_0__h__cLineEvent(l_event), jgetf_STOP(LineEvent__sget_Type())) THEN
            l_size := jm_size_0__h__cBasicArrayList(this.f_listenersList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_listener := jcast_PlayerListener(jm_get_1__hI__cBasicArrayList(this.f_listenersList, l_size));
                IF jr_exc # NIL THEN RETURN END;
                jm_playerUpdate_3__hOTN__cPlayerListener(l_listener, this.jself, PlayerListener__sget_END_OF_MEDIA(), NIL);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;

(*jclass PCClipWavPlayer_1 extends ARunnable*)
(*jouter PCClipWavPlayer_1 PCClipWavPlayer inner*)
TYPE
  PCClipWavPlayer_1* = POINTER TO PCClipWavPlayer_1Desc;
  PCClipWavPlayer_1Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_PCClipWavPlayer_1*: Object;
  END;
VAR
  PCClipWavPlayer_1__sinit: BOOLEAN;
PROCEDURE PCClipWavPlayer_1__clinit*(); BEGIN END PCClipWavPlayer_1__clinit;
PROCEDURE PCClipWavPlayer_1__initFields*(this: PCClipWavPlayer_1);
BEGIN
END PCClipWavPlayer_1__initFields;
PROCEDURE PCClipWavPlayer_1__anew*(l_jouter: Object): Object;
  VAR this: PCClipWavPlayer_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_PCClipWavPlayer_1 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    PCClipWavPlayer_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCClipWavPlayer_1__anew;
PROCEDURE (VAR this: PCClipWavPlayer_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N84873: Object;
    jexc_N84873: Object;
    jtbrk_N84873: BOOLEAN;
    jtcont_N84873: BOOLEAN;
  PROCEDURE jtry_N84873();
  BEGIN
                    PCClipWavPlayer_1__u_close2_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N84873;
BEGIN
                jtbrk_N84873 := FALSE; jtcont_N84873 := FALSE; jres_N84873 := NIL;
                jtry_N84873(); jres_N84873 := jr_takeExc();
                IF jres_N84873 # NIL THEN
                    jexc_N84873 := jr_excObj(jres_N84873);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N84873) THEN
                        l_e := jexc_N84873;
                    PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(PCClipWavPlayer_1__uget_commonStrings(this.jself)), this.jself, jgetf_PROCESS__cCommonStrings(PCClipWavPlayer_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N84873);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass PCClipWavPlayer_2 extends ARunnable*)
(*jouter PCClipWavPlayer_2 PCClipWavPlayer inner*)
TYPE
  PCClipWavPlayer_2* = POINTER TO PCClipWavPlayer_2Desc;
  PCClipWavPlayer_2Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_PCClipWavPlayer_2*: Object;
  END;
VAR
  PCClipWavPlayer_2__sinit: BOOLEAN;
PROCEDURE PCClipWavPlayer_2__clinit*(); BEGIN END PCClipWavPlayer_2__clinit;
PROCEDURE PCClipWavPlayer_2__initFields*(this: PCClipWavPlayer_2);
BEGIN
END PCClipWavPlayer_2__initFields;
PROCEDURE PCClipWavPlayer_2__anew*(l_jouter: Object): Object;
  VAR this: PCClipWavPlayer_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_PCClipWavPlayer_2 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    PCClipWavPlayer_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCClipWavPlayer_2__anew;
PROCEDURE (VAR this: PCClipWavPlayer_2Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N85285: Object;
    jexc_N85285: Object;
    jtbrk_N85285: BOOLEAN;
    jtcont_N85285: BOOLEAN;
  PROCEDURE jtry_N85285();
  BEGIN
                    PCClipWavPlayer_2__u_start2_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N85285;
BEGIN
                jtbrk_N85285 := FALSE; jtcont_N85285 := FALSE; jres_N85285 := NIL;
                jtry_N85285(); jres_N85285 := jr_takeExc();
                IF jres_N85285 # NIL THEN
                    jexc_N85285 := jr_excObj(jres_N85285);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N85285) THEN
                        l_e := jexc_N85285;
                    PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(PCClipWavPlayer_2__uget_commonStrings(this.jself)), this.jself, jgetf_PROCESS__cCommonStrings(PCClipWavPlayer_2__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N85285);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass PCClipWavPlayer_3 extends ARunnable*)
(*jouter PCClipWavPlayer_3 PCClipWavPlayer inner*)
TYPE
  PCClipWavPlayer_3* = POINTER TO PCClipWavPlayer_3Desc;
  PCClipWavPlayer_3Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_PCClipWavPlayer_3*: Object;
  END;
VAR
  PCClipWavPlayer_3__sinit: BOOLEAN;
PROCEDURE PCClipWavPlayer_3__clinit*(); BEGIN END PCClipWavPlayer_3__clinit;
PROCEDURE PCClipWavPlayer_3__initFields*(this: PCClipWavPlayer_3);
BEGIN
END PCClipWavPlayer_3__initFields;
PROCEDURE PCClipWavPlayer_3__anew*(l_jouter: Object): Object;
  VAR this: PCClipWavPlayer_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_PCClipWavPlayer_3 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    PCClipWavPlayer_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCClipWavPlayer_3__anew;
PROCEDURE (VAR this: PCClipWavPlayer_3Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N85867: Object;
    jexc_N85867: Object;
    jtbrk_N85867: BOOLEAN;
    jtcont_N85867: BOOLEAN;
  PROCEDURE jtry_N85867();
  BEGIN
                    PCClipWavPlayer_3__u_stop2_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N85867;
BEGIN
                jtbrk_N85867 := FALSE; jtcont_N85867 := FALSE; jres_N85867 := NIL;
                jtry_N85867(); jres_N85867 := jr_takeExc();
                IF jres_N85867 # NIL THEN
                    jexc_N85867 := jr_excObj(jres_N85867);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N85867) THEN
                        l_e := jexc_N85867;
                    PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(PCClipWavPlayer_3__uget_commonStrings(this.jself)), this.jself, jgetf_PROCESS__cCommonStrings(PCClipWavPlayer_3__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N85867);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

