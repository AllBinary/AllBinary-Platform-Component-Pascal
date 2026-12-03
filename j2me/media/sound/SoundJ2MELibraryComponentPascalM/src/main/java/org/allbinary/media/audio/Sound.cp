(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass Sound extends Object implements SoundInterface Runnable*)
TYPE
  Sound* = POINTER TO SoundDesc;
  SoundDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_resource*: Object;
    f_player*: Object;
  END;
VAR
  Sound__sinit: BOOLEAN;
PROCEDURE Sound__clinit*();
BEGIN
    IF Sound__sinit THEN RETURN END;
    Sound__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Sound__clinit;
PROCEDURE Sound__initFields*(this: Sound);
BEGIN
    this.f_player := NoPlayer__sget_NO_PLAYER();
    IF jr_exc # NIL THEN RETURN END;
END Sound__initFields;
PROCEDURE Sound__init_1__pT*(this: Sound; l_resource: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Sound__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_resource := l_resource;
END Sound__init_1__pT;
PROCEDURE Sound__new_1__pT*(l_resource: Object): Object;
  VAR this: Sound;
BEGIN
    Sound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Sound__init_1__pT(this, l_resource);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Sound__new_1__pT;
PROCEDURE (VAR this: SoundDesc) m_getResource_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_resource;
    RETURN NIL;
END m_getResource_0__p_rT;
PROCEDURE (VAR this: SoundDesc) m_getPlayerP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_player;
    RETURN NIL;
END m_getPlayerP_0__p_rO;
PROCEDURE (VAR this: SoundDesc) m_setPlayerP_1__pO_rV*(l_player: Object), EXTENSIBLE;
BEGIN
        this.f_player := l_player;
END m_setPlayerP_1__pO_rV;
PROCEDURE (VAR this: SoundDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: SoundDesc) m_getDuration_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getDuration_0__p_rI;
PROCEDURE (VAR this: SoundDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72009: Object;
    jexc_N72009: Object;
    jtbrk_N72009: BOOLEAN;
    jtcont_N72009: BOOLEAN;
  PROCEDURE jtry_N72009();
  BEGIN
            jm_start_0__h__cPlayer(this.f_player);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72009;
BEGIN
        jtbrk_N72009 := FALSE; jtcont_N72009 := FALSE; jres_N72009 := NIL;
        jtry_N72009(); jres_N72009 := jr_takeExc();
        IF jres_N72009 # NIL THEN
            jexc_N72009 := jr_excObj(jres_N72009);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72009) THEN
                l_e := jexc_N72009;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72009);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

