(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass GameStatisticsFactory extends BaseGameStatistics*)
TYPE
  GameStatisticsFactory* = POINTER TO GameStatisticsFactoryDesc;
  GameStatisticsFactoryDesc* = EXTENSIBLE RECORD (BaseGameStatisticsDesc)
  END;
VAR
  GameStatisticsFactory__sinit: BOOLEAN;
  GameStatisticsFactory__sv_instance*: Object;
PROCEDURE GameStatisticsFactory__sget_instance*(): Object; BEGIN GameStatisticsFactory__clinit(); RETURN GameStatisticsFactory__sv_instance END GameStatisticsFactory__sget_instance;
PROCEDURE GameStatisticsFactory__sset_instance*(v: Object): Object; BEGIN GameStatisticsFactory__clinit(); GameStatisticsFactory__sv_instance := v; RETURN v END GameStatisticsFactory__sset_instance;
PROCEDURE GameStatisticsFactory__clinit*();
BEGIN
    IF GameStatisticsFactory__sinit THEN RETURN END;
    GameStatisticsFactory__sinit := TRUE;
    BaseGameStatistics__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameStatisticsFactory__sv_instance := GameStatisticsFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameStatisticsFactory__clinit;
PROCEDURE GameStatisticsFactory__initFields*(this: GameStatisticsFactory);
BEGIN
END GameStatisticsFactory__initFields;
PROCEDURE GameStatisticsFactory__init_0__p*(this: GameStatisticsFactory);
BEGIN
    BaseGameStatistics__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameStatisticsFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameStatisticsFactory__init_0__p;
PROCEDURE GameStatisticsFactory__new_0__p*(): Object;
  VAR this: GameStatisticsFactory;
BEGIN
    GameStatisticsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameStatisticsFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameStatisticsFactory__new_0__p;
PROCEDURE GameStatisticsFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameStatisticsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameStatisticsFactory__sget_instance();
    RETURN NIL;
END GameStatisticsFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameStatisticsFactoryDesc) m_add_1__pT_rV*(l_string: Object), EXTENSIBLE;
BEGIN
END m_add_1__pT_rV;
PROCEDURE (VAR this: GameStatisticsFactoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toString_0__p_rT;

