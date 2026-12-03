(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass CheatGameInputProcessor extends PlayerGameInput*)
TYPE
  CheatGameInputProcessor* = POINTER TO CheatGameInputProcessorDesc;
  CheatGameInputProcessorDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_PROCESS_GAME*: Object;
    f_gameCanvas*: Object;
    f_gameKeyFactory*: Object;
  END;
VAR
  CheatGameInputProcessor__sinit: BOOLEAN;
  CheatGameInputProcessor__sv_inputProcessor*: Object;
PROCEDURE CheatGameInputProcessor__sget_inputProcessor*(): Object; BEGIN CheatGameInputProcessor__clinit(); RETURN CheatGameInputProcessor__sv_inputProcessor END CheatGameInputProcessor__sget_inputProcessor;
PROCEDURE CheatGameInputProcessor__sset_inputProcessor*(v: Object): Object; BEGIN CheatGameInputProcessor__clinit(); CheatGameInputProcessor__sv_inputProcessor := v; RETURN v END CheatGameInputProcessor__sset_inputProcessor;
PROCEDURE CheatGameInputProcessor__clinit*();
BEGIN
    IF CheatGameInputProcessor__sinit THEN RETURN END;
    CheatGameInputProcessor__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CheatGameInputProcessor__sv_inputProcessor := SpecialGameInputFactory__sget_NO_SPECIAL_GAME_INPUT();
    IF jr_exc # NIL THEN RETURN END;
END CheatGameInputProcessor__clinit;
PROCEDURE CheatGameInputProcessor__initFields*(this: CheatGameInputProcessor);
BEGIN
    this.f_PROCESS_GAME := jr_str("processGame");
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyFactory := GameKeyFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CheatGameInputProcessor__initFields;
PROCEDURE CheatGameInputProcessor__init_1__pO*(this: CheatGameInputProcessor; l_gameCanvas: Object);
BEGIN
        PlayerGameInput__init_3__hOOI(this, BasicArrayListD__new_0__h(), BasicArrayListD__new_0__h(), (-1));
        IF jr_exc # NIL THEN RETURN END;
        CheatGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
END CheatGameInputProcessor__init_1__pO;
PROCEDURE CheatGameInputProcessor__new_1__pO*(l_gameCanvas: Object): Object;
  VAR this: CheatGameInputProcessor;
BEGIN
    CheatGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CheatGameInputProcessor__init_1__pO(this, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CheatGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: CheatGameInputProcessorDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameLayerManager: Object;
    l_list: Object;
    l_size: INTEGER;
    l_anyType: Object;
    l_key: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N84488: Object;
    jexc_N84488: Object;
    jtbrk_N84488: BOOLEAN;
    jtcont_N84488: BOOLEAN;
  PROCEDURE jtry_N84488();
  BEGIN
            l_gameLayerManager := jm_getLayerManager_0__h__cAllBinaryGameCanvas(this.f_gameCanvas);
            IF jr_exc # NIL THEN RETURN END;
            l_list := CheatGameInputProcessor__u_getGameKeyEventList_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            LOOP
                IF ~((l_index < l_size)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_anyType := jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index);
                IF jr_exc # NIL THEN RETURN END;
                l_key := GameKeyEventUtil__s_getKey_1__hO(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_key = jm_getId_0__h__cGameKey(jgetf_LEVEL_DOWN__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_strafeLeft_0__h__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSIF (l_key = jm_getId_0__h__cGameKey(jgetf_LEVEL_UP__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_strafeRight_0__h__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_key = jm_getId_0__h__cGameKey(jgetf_LEFT__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_left_0__h__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSIF (l_key = jm_getId_0__h__cGameKey(jgetf_RIGHT__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_right_0__h__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSIF (l_key = jm_getId_0__h__cGameKey(jgetf_UP__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_up_0__h__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSIF (l_key = jm_getId_0__h__cGameKey(jgetf_DOWN__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_down_0__h__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSIF (l_key = jm_getId_0__h__cGameKey(jgetf_KEY_NUM1__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_special1_2__hOO__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor(), l_gameLayerManager, GameKeyEvent__sget_NONE());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSIF (l_key = jm_getId_0__h__cGameKey(jgetf_KEY_NUM3__cGameKeyFactory(this.f_gameKeyFactory))) THEN
                    jm_special2_2__hOO__cSpecialGameInputInterface(CheatGameInputProcessor__sget_inputProcessor(), l_gameLayerManager, GameKeyEvent__sget_NONE());
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            jm_clear_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84488;
BEGIN
        jtbrk_N84488 := FALSE; jtcont_N84488 := FALSE; jres_N84488 := NIL;
        jtry_N84488(); jres_N84488 := jr_takeExc();
        IF jres_N84488 # NIL THEN
            jexc_N84488 := jr_excObj(jres_N84488);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84488) THEN
                l_e := jexc_N84488;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84488);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_0__p_rV;

