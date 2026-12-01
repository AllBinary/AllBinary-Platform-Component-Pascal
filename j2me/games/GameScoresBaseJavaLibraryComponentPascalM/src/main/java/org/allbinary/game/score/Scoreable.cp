(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass Scoreable extends Object implements ScoreableInterface*)
TYPE
  Scoreable* = POINTER TO ScoreableDesc;
  ScoreableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_points*: INTEGER;
  END;
VAR
  Scoreable__sinit: BOOLEAN;
  Scoreable__sv_ID*: Object;
PROCEDURE Scoreable__sget_ID*(): Object; BEGIN Scoreable__clinit(); RETURN Scoreable__sv_ID END Scoreable__sget_ID;
PROCEDURE Scoreable__sset_ID*(v: Object): Object; BEGIN Scoreable__clinit(); Scoreable__sv_ID := v; RETURN v END Scoreable__sset_ID;
PROCEDURE Scoreable__clinit*();
BEGIN
    IF Scoreable__sinit THEN RETURN END;
    Scoreable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Scoreable__sv_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 3);
    IF jr_exc # NIL THEN RETURN END;
END Scoreable__clinit;
PROCEDURE Scoreable__initFields*(this: Scoreable);
BEGIN
END Scoreable__initFields;
PROCEDURE Scoreable__init_1__pI*(this: Scoreable; l_points: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Scoreable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_points := l_points;
END Scoreable__init_1__pI;
PROCEDURE Scoreable__new_1__pI*(l_points: INTEGER): Object;
  VAR this: Scoreable;
BEGIN
    Scoreable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Scoreable__init_1__pI(this, l_points);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Scoreable__new_1__pI;
PROCEDURE (VAR this: ScoreableDesc) m_addPoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        this.f_points := (this.f_points + l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_addPoints_1__pI_rV;
PROCEDURE (VAR this: ScoreableDesc) m_removePoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        this.f_points := (this.f_points - l_points);
        IF jr_exc # NIL THEN RETURN END;
END m_removePoints_1__pI_rV;
PROCEDURE (VAR this: ScoreableDesc) m_setPoints_1__pI_rV*(l_points: INTEGER), EXTENSIBLE;
BEGIN
        this.f_points := l_points;
END m_setPoints_1__pI_rV;
PROCEDURE (VAR this: ScoreableDesc) m_getPoints_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_points;
    RETURN 0;
END m_getPoints_0__p_rI;

