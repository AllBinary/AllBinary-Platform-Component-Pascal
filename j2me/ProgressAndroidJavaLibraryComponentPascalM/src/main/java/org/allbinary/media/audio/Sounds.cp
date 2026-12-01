(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass Sounds extends Object*)
TYPE
  Sounds* = POINTER TO SoundsDesc;
  SoundsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_soundStrings*: Object;
    f_soundsFactoryInterface*: Object;
  END;
VAR
  Sounds__sinit: BOOLEAN;
PROCEDURE Sounds__clinit*();
BEGIN
    IF Sounds__sinit THEN RETURN END;
    Sounds__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Sounds__clinit;
PROCEDURE Sounds__initFields*(this: Sounds);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_soundStrings := SoundStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Sounds__initFields;
PROCEDURE Sounds__init_1__pO*(this: Sounds; l_soundsFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Sounds__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_soundsFactoryInterface := l_soundsFactoryInterface;
END Sounds__init_1__pO;
PROCEDURE Sounds__new_1__pO*(l_soundsFactoryInterface: Object): Object;
  VAR this: Sounds;
BEGIN
    Sounds__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Sounds__init_1__pO(this, l_soundsFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Sounds__new_1__pO;
PROCEDURE (VAR this: SoundsDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonLabels: Object;
    l_progressCanvas: Object;
    l_soundInterfaceArray: JObjArray;
    l_smallIntegerSingletonFactory: Object;
    l_indexInteger: Object;
    l_indexString: Object;
    l_stringBuffer: Object;
    l_soundInterfaceCanBeNull: Object;
    l_i: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cSoundsFactoryInterface(this.f_soundsFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_soundInterfaceArray := jm_getSoundInterfaceArray_0__h__cSoundsFactoryInterface(this.f_soundsFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < jr_alen(l_soundInterfaceArray)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_soundInterfaceCanBeNull := l_soundInterfaceArray.a[l_i];
            IF (l_soundInterfaceCanBeNull # NIL) THEN
                l_indexInteger := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, l_i);
                IF jr_exc # NIL THEN RETURN END;
                l_indexString := jm_toString_0__h__cInteger(l_indexInteger);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INDEX_LABEL__cCommonLabels(l_commonLabels));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_indexString);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SOUND__cSoundStrings(this.f_soundStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(l_soundInterfaceCanBeNull)));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_init_0__h__cSound(l_soundInterfaceCanBeNull);
                IF jr_exc # NIL THEN RETURN END;
                jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 100, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_INIT_SOUND__cSoundStrings(this.f_soundStrings)), l_indexString)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setInitialized_1__hZ__cSoundsFactoryInterface(this.f_soundsFactoryInterface, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: SoundsDesc) m_stopAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_soundInterfaceArray: JObjArray;
    l_progressCanvas: Object;
    l_player: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_STOP_ALL__cSoundStrings(this.f_soundStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_soundInterfaceArray := jm_getSoundInterfaceArray_0__h__cSoundsFactoryInterface(this.f_soundsFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < jr_alen(l_soundInterfaceArray)) DO
            IF jr_exc # NIL THEN RETURN END;
            IF (l_soundInterfaceArray.a[l_index] # NIL) THEN
                l_player := jm_getPlayerP_0__h(l_soundInterfaceArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_player # NIL) THEN
                    jm_stop_0__h__cPlayer(l_player);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, 100, jgetf_STOPPING_SOUND__cSoundStrings(this.f_soundStrings), l_index);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_stopAll_0__p_rV;
PROCEDURE (VAR this: SoundsDesc) m_closeAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_soundInterfaceArray: JObjArray;
    l_progressCanvas: Object;
    l_player: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CLOSE_ALL__cSoundStrings(this.f_soundStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_soundInterfaceArray := jm_getSoundInterfaceArray_0__h__cSoundsFactoryInterface(this.f_soundsFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < jr_alen(l_soundInterfaceArray)) DO
            IF jr_exc # NIL THEN RETURN END;
            IF (l_soundInterfaceArray.a[l_index] # NIL) THEN
                l_player := jm_getPlayerP_0__h(l_soundInterfaceArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_player # NIL) THEN
                    jm_close_0__h__cPlayer(l_player);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, 100, jgetf_CLOSING_SOUND__cSoundStrings(this.f_soundStrings), l_index);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_closeAll_0__p_rV;

