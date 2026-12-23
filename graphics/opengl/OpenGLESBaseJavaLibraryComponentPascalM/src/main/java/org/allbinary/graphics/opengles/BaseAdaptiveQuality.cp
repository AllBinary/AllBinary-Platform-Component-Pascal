(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass BaseAdaptiveQuality extends Object*)
TYPE
  BaseAdaptiveQuality* = POINTER TO BaseAdaptiveQualityDesc;
  BaseAdaptiveQualityDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_QUALITY*: Object;
    f_CACHED*: Object;
    f_START_METHOD*: Object;
    f_MEASURED*: Object;
    f_SCENE*: Object;
    f_DEMO*: Object;
    f_AVERAGE_MS*: Object;
    f_TARGET_MS*: Object;
    f_LATE_PERCENT*: Object;
    f_STABLE*: Object;
    f_NEXT_LAUNCH*: Object;
    f_MEASURE_METHOD*: Object;
    f_sampler*: Object;
    f_source*: Object;
    f_tag*: Object;
    f_saved*: INTEGER;
    f_qualityLevel*: INTEGER;
    f_reportedStable*: BOOLEAN;
    f_lastScene*: INTEGER;
    f_pendingLegacy*: BOOLEAN;
  END;
VAR
  BaseAdaptiveQuality__sinit: BOOLEAN;
PROCEDURE BaseAdaptiveQuality__clinit*();
BEGIN
    IF BaseAdaptiveQuality__sinit THEN RETURN END;
    BaseAdaptiveQuality__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseAdaptiveQuality__clinit;
PROCEDURE BaseAdaptiveQuality__initFields*(this: BaseAdaptiveQuality);
BEGIN
    this.f_QUALITY := jr_str(" quality=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CACHED := jr_str(" cached=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_METHOD := jr_str("start");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MEASURED := jr_str(" measured=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCENE := jr_str(" scene=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEMO := jr_str("demo");
    IF jr_exc # NIL THEN RETURN END;
    this.f_AVERAGE_MS := jr_str(" averageMs=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TARGET_MS := jr_str(" targetMs=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LATE_PERCENT := jr_str(" latePercent=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STABLE := jr_str(" stable=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEXT_LAUNCH := jr_str(" nextLaunch=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MEASURE_METHOD := jr_str("measure");
    IF jr_exc # NIL THEN RETURN END;
    this.f_sampler := FrameQuality__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseAdaptiveQuality__initFields;
PROCEDURE BaseAdaptiveQuality__init_2__pOT*(this: BaseAdaptiveQuality; l_source: Object; l_tag: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseAdaptiveQuality__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_source := l_source;
        this.f_tag := l_tag;
END BaseAdaptiveQuality__init_2__pOT;
PROCEDURE BaseAdaptiveQuality__new_2__pOT*(l_source: Object; l_tag: Object): Object;
  VAR this: BaseAdaptiveQuality;
BEGIN
    BaseAdaptiveQuality__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseAdaptiveQuality__init_2__pOT(this, l_source, l_tag);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseAdaptiveQuality__new_2__pOT;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_restore_1__pI_rV*(l_saved: INTEGER), EXTENSIBLE;
  PROCEDURE jif_N67459(): INTEGER;
  BEGIN
    IF ((l_saved >= FrameQuality__sget_LEGACY()) & (l_saved <= FrameQuality__sget_ULTRA())) THEN RETURN l_saved ELSE RETURN FrameQuality__sget_ULTRA() END;
  END jif_N67459;
BEGIN
        this.f_saved := l_saved;
        this.f_qualityLevel := jif_N67459();
        IF jr_exc # NIL THEN RETURN END;
END m_restore_1__pI_rV;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_save_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
END m_save_1__pI_rV;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_qualityLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_qualityLevel;
    RETURN 0;
END m_qualityLevel_0__p_rI;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_legacy_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (this.f_qualityLevel = FrameQuality__sget_LEGACY());
    RETURN FALSE;
END m_legacy_0__p_rZ;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_start_1__pI_rV*(l_maximum: INTEGER), EXTENSIBLE;
BEGIN
        this.f_qualityLevel := Math__s_min_2__hII(l_maximum, this.f_qualityLevel);
        IF jr_exc # NIL THEN RETURN END;
        jm_reset_0__h__cFrameQuality(this.f_sampler);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastScene := FrameQuality__sget_NONE();
        IF jr_exc # NIL THEN RETURN END;
        this.f_reportedStable := FALSE;
        jm_putF_3__hTOT__cLogUtil(LogUtil__s_getInstance_0__h(), jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_tag), this.f_QUALITY), FrameQuality__s_name_1__hI(this.f_qualityLevel)), this.f_CACHED), (this.f_saved = this.f_qualityLevel))), this.jself, this.f_START_METHOD);
        IF jr_exc # NIL THEN RETURN END;
END m_start_1__pI_rV;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_samplingDemo_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_scene_0__h__cBaseRenderQualitySource(this.f_source) = FrameQuality__sget_DEMO()) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (this.f_lastScene # FrameQuality__sget_NONE()) THEN
            this.f_lastScene := FrameQuality__sget_NONE();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_reset_0__h__cFrameQuality(this.f_sampler);
            IF jr_exc # NIL THEN RETURN FALSE END;
            this.f_reportedStable := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_samplingDemo_0__p_rZ;
PROCEDURE (VAR this: BaseAdaptiveQualityDesc) m_measure_3__pJZZ_rZ*(l_now: LONGINT; l_drewScene: BOOLEAN; l_canRestartDemo: BOOLEAN): BOOLEAN, EXTENSIBLE;
  VAR
    l_scene: INTEGER;
    l_target: INTEGER;
    l_result: INTEGER;
    l_stable: BOOLEAN;
  PROCEDURE jif_N68453(): INTEGER;
  BEGIN
    IF l_drewScene THEN RETURN jm_scene_0__h__cBaseRenderQualitySource(this.f_source) ELSE RETURN FrameQuality__sget_NONE() END;
  END jif_N68453;
BEGIN
        IF (BaseAdaptiveQuality__u_legacy_0__h(this.jself) OR this.f_pendingLegacy) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_scene := jif_N68453();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_scene # this.f_lastScene) THEN
            this.f_lastScene := l_scene;
            this.f_reportedStable := FALSE;
            jm_reset_0__h__cFrameQuality(this.f_sampler);
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_scene # FrameQuality__sget_DEMO()) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_target := jm_targetMs_0__h__cBaseRenderQualitySource(this.f_source);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_result := jm_sample_4__hJIII__cFrameQuality(this.f_sampler, l_now, l_scene, l_target, this.f_qualityLevel);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_result < 0) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_stable := (l_result = this.f_qualityLevel);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_stable & this.f_reportedStable) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        this.f_reportedStable := l_stable;
        this.f_pendingLegacy := ((l_result = FrameQuality__sget_LEGACY()) & (~l_canRestartDemo));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_putF_3__hTOT__cLogUtil(LogUtil__s_getInstance_0__h(), jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_tag), this.f_MEASURED), FrameQuality__s_name_1__hI(this.f_qualityLevel)), this.f_SCENE), this.f_DEMO), this.f_AVERAGE_MS), jm_averageMs_0__h__cFrameQuality(this.f_sampler)), this.f_TARGET_MS), l_target), this.f_LATE_PERCENT), jm_latePercent_0__h__cFrameQuality(this.f_sampler)), this.f_QUALITY), FrameQuality__s_name_1__hI(l_result)), this.f_STABLE), l_stable), this.f_NEXT_LAUNCH), this.f_pendingLegacy)), this.jself, this.f_MEASURE_METHOD);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_result # this.f_saved) THEN
            BaseAdaptiveQuality__u_save_1__hI(this.jself, l_result);
            IF jr_exc # NIL THEN RETURN FALSE END;
            this.f_saved := l_result;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_stable OR this.f_pendingLegacy) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        this.f_qualityLevel := l_result;
        RETURN TRUE;
    RETURN FALSE;
END m_measure_3__pJZZ_rZ;
PROCEDURE BaseAdaptiveQuality__s_scaledSize_2__pII*(l_size: INTEGER; l_level: INTEGER): INTEGER;
  PROCEDURE jif_N69897(): INTEGER;
  BEGIN
    IF (l_level = FrameQuality__sget_MEDIUM()) THEN RETURN 3 ELSE RETURN 2 END;
  END jif_N69897;
BEGIN
    BaseAdaptiveQuality__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        IF ((l_level = FrameQuality__sget_LOW()) OR (l_level = FrameQuality__sget_MEDIUM())) THEN
            RETURN Math__s_max_2__hII(1, jr_idiv((l_size * (jif_N69897())), 4));
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_size;
    RETURN 0;
END BaseAdaptiveQuality__s_scaledSize_2__pII;

