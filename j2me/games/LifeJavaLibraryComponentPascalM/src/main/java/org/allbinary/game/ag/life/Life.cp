(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.life*)

(*jclass Life extends Object implements LifeInterface*)
TYPE
  Life* = POINTER TO LifeDesc;
  LifeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_lives*: INTEGER;
    f_startLives*: INTEGER;
    f_maxlives*: INTEGER;
  END;
VAR
  Life__sinit: BOOLEAN;
  Life__sv_NO_LIFE*: Object;
PROCEDURE Life__sget_NO_LIFE*(): Object; BEGIN Life__clinit(); RETURN Life__sv_NO_LIFE END Life__sget_NO_LIFE;
PROCEDURE Life__sset_NO_LIFE*(v: Object): Object; BEGIN Life__clinit(); Life__sv_NO_LIFE := v; RETURN v END Life__sset_NO_LIFE;
PROCEDURE Life__clinit*();
BEGIN
    IF Life__sinit THEN RETURN END;
    Life__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Life__sv_NO_LIFE := Life__s_createLife_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Life__clinit;
PROCEDURE Life__initFields*(this: Life);
BEGIN
END Life__initFields;
PROCEDURE Life__s_createLife_0__p*(): Object;
  VAR
    l_e: Object;
    jres_N66183: Object;
    jexc_N66183: Object;
    jtbrk_N66183: BOOLEAN;
    jtcont_N66183: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N66183();
  BEGIN
            jretv := Life__new_2__hII(jr_i16(0), jr_i16(0)); jret := TRUE; RETURN;
  END jtry_N66183;
BEGIN
    Life__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N66183 := FALSE; jtcont_N66183 := FALSE; jres_N66183 := NIL;
        jtry_N66183(); jres_N66183 := jr_takeExc();
        IF jres_N66183 # NIL THEN
            jexc_N66183 := jr_excObj(jres_N66183);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N66183) THEN
                l_e := jexc_N66183;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N66183);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END Life__s_createLife_0__p;
PROCEDURE Life__init_2__pII*(this: Life; l_lives: INTEGER; l_maxlives: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Life__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxlives := l_maxlives;
        IF (l_lives > this.f_maxlives) THEN
            jr_throw(Exception__new_1__hT(jr_str("To Many Lives")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_lives := l_lives;
        this.f_startLives := l_lives;
END Life__init_2__pII;
PROCEDURE Life__new_2__pII*(l_lives: INTEGER; l_maxlives: INTEGER): Object;
  VAR this: Life;
BEGIN
    Life__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Life__init_2__pII(this, l_lives, l_maxlives);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Life__new_2__pII;
PROCEDURE (VAR this: LifeDesc) m_get_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lives;
    RETURN 0;
END m_get_0__p_rI;
PROCEDURE (VAR this: LifeDesc) m_set_1__pI_rV*(l_lives: INTEGER), EXTENSIBLE;
BEGIN
        this.f_lives := l_lives;
END m_set_1__pI_rV;
PROCEDURE (VAR this: LifeDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_lives := this.f_startLives;
END m_reset_0__p_rV;
PROCEDURE (VAR this: LifeDesc) m_add_1__pI_rV*(l_lives: INTEGER), EXTENSIBLE;
BEGIN
        IF (~Life__u_reachedLimit_0__h(this.jself)) THEN
            IF ((this.f_lives + l_lives) <= Life__u_getMaxlives_0__h(this.jself)) THEN
                this.f_lives := jr_i16(((this.f_lives + l_lives)));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_lives := Life__u_getMaxlives_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: LifeDesc) m_isAlive_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_lives <= 0) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAlive_0__p_rZ;
PROCEDURE (VAR this: LifeDesc) m_getMaxlives_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxlives;
    RETURN 0;
END m_getMaxlives_0__p_rI;
PROCEDURE (VAR this: LifeDesc) m_reachedLimit_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((this.f_lives > this.f_maxlives) OR (this.f_lives < 0)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_reachedLimit_0__p_rZ;
PROCEDURE (VAR this: LifeDesc) m_deaths_1__pI_rV*(l_lives: INTEGER), EXTENSIBLE;
BEGIN
        IF (~Life__u_reachedLimit_0__h(this.jself)) THEN
            IF ((this.f_lives - l_lives) >= 0) THEN
                this.f_lives := jr_i16(((this.f_lives - l_lives)));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_lives := 0;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_deaths_1__pI_rV;
PROCEDURE (VAR this: LifeDesc) m_getStartLives_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_startLives;
    RETURN 0;
END m_getStartLives_0__p_rI;
PROCEDURE (VAR this: LifeDesc) m_setStartLives_1__pI_rV*(l_startLives: INTEGER), EXTENSIBLE;
BEGIN
        this.f_startLives := l_startLives;
END m_setStartLives_1__pI_rV;

