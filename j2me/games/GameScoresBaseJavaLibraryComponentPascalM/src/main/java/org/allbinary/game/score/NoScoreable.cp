(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass NoScoreable extends Scoreable*)
TYPE
  NoScoreable* = POINTER TO NoScoreableDesc;
  NoScoreableDesc* = EXTENSIBLE RECORD (ScoreableDesc)
  END;
VAR
  NoScoreable__sinit: BOOLEAN;
  NoScoreable__sv_SINGLETON*: Object;
PROCEDURE NoScoreable__sget_SINGLETON*(): Object; BEGIN NoScoreable__clinit(); RETURN NoScoreable__sv_SINGLETON END NoScoreable__sget_SINGLETON;
PROCEDURE NoScoreable__sset_SINGLETON*(v: Object): Object; BEGIN NoScoreable__clinit(); NoScoreable__sv_SINGLETON := v; RETURN v END NoScoreable__sset_SINGLETON;
PROCEDURE NoScoreable__clinit*();
BEGIN
    IF NoScoreable__sinit THEN RETURN END;
    NoScoreable__sinit := TRUE;
    Scoreable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoScoreable__sv_SINGLETON := NoScoreable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoScoreable__clinit;
PROCEDURE NoScoreable__initFields*(this: NoScoreable);
BEGIN
END NoScoreable__initFields;
PROCEDURE NoScoreable__s_getInstance_0__p*(): Object;
BEGIN
    NoScoreable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoScoreable__sget_SINGLETON();
    RETURN NIL;
END NoScoreable__s_getInstance_0__p;
PROCEDURE NoScoreable__init_0__p*(this: NoScoreable);
BEGIN
        Scoreable__init_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        NoScoreable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NoScoreable__init_0__p;
PROCEDURE NoScoreable__new_0__p*(): Object;
  VAR this: NoScoreable;
BEGIN
    NoScoreable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoScoreable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoScoreable__new_0__p;
PROCEDURE (VAR this: NoScoreableDesc) m_addPoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
END m_addPoints_1__pI_rV;
PROCEDURE (VAR this: NoScoreableDesc) m_removePoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
END m_removePoints_1__pI_rV;

