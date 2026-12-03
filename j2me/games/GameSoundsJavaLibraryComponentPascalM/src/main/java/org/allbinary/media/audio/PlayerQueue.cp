(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass PlayerQueue extends Object*)
TYPE
  PlayerQueue* = POINTER TO PlayerQueueDesc;
  PlayerQueueDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_list*: Object;
    f_max*: INTEGER;
  END;
VAR
  PlayerQueue__sinit: BOOLEAN;
  PlayerQueue__sv_TOTAL*: Object;
PROCEDURE PlayerQueue__sget_TOTAL*(): Object; BEGIN PlayerQueue__clinit(); RETURN PlayerQueue__sv_TOTAL END PlayerQueue__sget_TOTAL;
PROCEDURE PlayerQueue__sset_TOTAL*(v: Object): Object; BEGIN PlayerQueue__clinit(); PlayerQueue__sv_TOTAL := v; RETURN v END PlayerQueue__sset_TOTAL;
PROCEDURE PlayerQueue__clinit*();
BEGIN
    IF PlayerQueue__sinit THEN RETURN END;
    PlayerQueue__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlayerQueue__sv_TOTAL := jr_str("Sounds In Queue: ");
    IF jr_exc # NIL THEN RETURN END;
END PlayerQueue__clinit;
PROCEDURE PlayerQueue__initFields*(this: PlayerQueue);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerQueue__initFields;
PROCEDURE PlayerQueue__init_1__pI*(this: PlayerQueue; l_max: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerQueue__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_max := l_max;
END PlayerQueue__init_1__pI;
PROCEDURE PlayerQueue__new_1__pI*(l_max: INTEGER): Object;
  VAR this: PlayerQueue;
BEGIN
    PlayerQueue__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerQueue__init_1__pI(this, l_max);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerQueue__new_1__pI;
PROCEDURE (VAR this: PlayerQueueDesc) m_add_1__pO_rV*(l_sound: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67863: Object;
    jexc_N67863: Object;
    jtbrk_N67863: BOOLEAN;
    jtcont_N67863: BOOLEAN;
  PROCEDURE jtry_N67863();
  BEGIN
            IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_sound)) THEN
                jm_add_1__hO__cBasicArrayList(this.f_list, l_sound);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67863;
BEGIN
        jtbrk_N67863 := FALSE; jtcont_N67863 := FALSE; jres_N67863 := NIL;
        jtry_N67863(); jres_N67863 := jr_takeExc();
        IF jres_N67863 # NIL THEN
            jexc_N67863 := jr_excObj(jres_N67863);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67863) THEN
                l_e := jexc_N67863;
            PreLogUtil__s_put_3__hTOT(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67863);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: PlayerQueueDesc) m_process_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_sound: Object;
    l_played: BOOLEAN;
    l_resource: Object;
    l_e: Object;
    jres_N68141: Object;
    jexc_N68141: Object;
    jtbrk_N68141: BOOLEAN;
    jtcont_N68141: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N68141();
  BEGIN
            l_played := FALSE;
            IF (jm_size_0__h__cBasicArrayList(this.f_list) > 0) THEN
                l_sound := jcast_Sound(jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_sound # NIL) THEN
                    jm_start_0__h__cPlayer(jm_getPlayerP_0__h__cSound(l_sound));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                WHILE (jm_size_0__h__cBasicArrayList(this.f_list) > this.f_max) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_played := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_played; jret := TRUE; RETURN;
  END jtry_N68141;
BEGIN
        l_sound := NoSound__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        jtbrk_N68141 := FALSE; jtcont_N68141 := FALSE; jres_N68141 := NIL;
        jtry_N68141(); jres_N68141 := jr_takeExc();
        IF jres_N68141 # NIL THEN
            jexc_N68141 := jr_excObj(jres_N68141);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N68141) THEN
                l_e := jexc_N68141;
            l_resource := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_sound # NIL) THEN
                l_resource := jm_getResource_0__h__cSound(l_sound);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings)), l_resource)), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N68141);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_process_0__p_rZ;
PROCEDURE (VAR this: PlayerQueueDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: PlayerQueueDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), PlayerQueue__sget_TOTAL()), jm_size_0__h__cBasicArrayList(this.f_list)));
    RETURN NIL;
END m_toString_0__p_rT;

