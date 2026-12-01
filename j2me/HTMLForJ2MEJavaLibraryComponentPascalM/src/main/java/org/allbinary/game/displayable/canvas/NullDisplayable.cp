(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass NullDisplayable extends Canvas*)
TYPE
  NullDisplayable* = POINTER TO NullDisplayableDesc;
  NullDisplayableDesc* = EXTENSIBLE RECORD (CanvasDesc)
    f_baseGameStatistics*: Object;
  END;
VAR
  NullDisplayable__sinit: BOOLEAN;
  NullDisplayable__sv_SINGLETON*: Object;
PROCEDURE NullDisplayable__sget_SINGLETON*(): Object; BEGIN NullDisplayable__clinit(); RETURN NullDisplayable__sv_SINGLETON END NullDisplayable__sget_SINGLETON;
PROCEDURE NullDisplayable__sset_SINGLETON*(v: Object): Object; BEGIN NullDisplayable__clinit(); NullDisplayable__sv_SINGLETON := v; RETURN v END NullDisplayable__sset_SINGLETON;
PROCEDURE NullDisplayable__clinit*();
BEGIN
    IF NullDisplayable__sinit THEN RETURN END;
    NullDisplayable__sinit := TRUE;
    Canvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullDisplayable__sv_SINGLETON := NullDisplayable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullDisplayable__clinit;
PROCEDURE NullDisplayable__initFields*(this: NullDisplayable);
BEGIN
    this.f_baseGameStatistics := GameStatisticsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullDisplayable__initFields;
PROCEDURE NullDisplayable__s_getInstance_0__p*(): Object;
BEGIN
    NullDisplayable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullDisplayable__sget_SINGLETON();
    RETURN NIL;
END NullDisplayable__s_getInstance_0__p;
PROCEDURE NullDisplayable__init_0__p*(this: NullDisplayable);
BEGIN
    Canvas__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullDisplayable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullDisplayable__init_0__p;
PROCEDURE NullDisplayable__new_0__p*(): Object;
  VAR this: NullDisplayable;
BEGIN
    NullDisplayable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullDisplayable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullDisplayable__new_0__p;
PROCEDURE (VAR this: NullDisplayableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_nextRefresh_0__h__cBaseGameStatistics(this.f_baseGameStatistics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

