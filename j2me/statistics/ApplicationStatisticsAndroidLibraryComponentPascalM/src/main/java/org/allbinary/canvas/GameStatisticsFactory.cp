(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass GameStatisticsFactory extends AndroidGameStatistics*)
TYPE
  GameStatisticsFactory* = POINTER TO GameStatisticsFactoryDesc;
  GameStatisticsFactoryDesc* = EXTENSIBLE RECORD (AndroidGameStatisticsDesc)
    f_stringBuffer*: Object;
  END;
VAR
  GameStatisticsFactory__sinit: BOOLEAN;
  GameStatisticsFactory__sv_SINGLETON*: Object;
PROCEDURE GameStatisticsFactory__sget_SINGLETON*(): Object; BEGIN GameStatisticsFactory__clinit(); RETURN GameStatisticsFactory__sv_SINGLETON END GameStatisticsFactory__sget_SINGLETON;
PROCEDURE GameStatisticsFactory__sset_SINGLETON*(v: Object): Object; BEGIN GameStatisticsFactory__clinit(); GameStatisticsFactory__sv_SINGLETON := v; RETURN v END GameStatisticsFactory__sset_SINGLETON;
PROCEDURE GameStatisticsFactory__clinit*();
BEGIN
    IF GameStatisticsFactory__sinit THEN RETURN END;
    GameStatisticsFactory__sinit := TRUE;
    AndroidGameStatistics__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameStatisticsFactory__sv_SINGLETON := GameStatisticsFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameStatisticsFactory__clinit;
PROCEDURE GameStatisticsFactory__initFields*(this: GameStatisticsFactory);
BEGIN
    this.f_stringBuffer := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameStatisticsFactory__initFields;
PROCEDURE GameStatisticsFactory__init_0__p*(this: GameStatisticsFactory);
BEGIN
    AndroidGameStatistics__init_0__h(this);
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
        RETURN GameStatisticsFactory__sget_SINGLETON();
    RETURN NIL;
END GameStatisticsFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameStatisticsFactoryDesc) m_add_1__pT_rV*(l_string: Object), EXTENSIBLE;
BEGIN
        IF (jm_length_0__h__cStringMaker(this.f_stringBuffer) > 12000) THEN
            jm_delete_2__hII__cStringMaker(this.f_stringBuffer, 0, jm_length_0__h__cStringMaker(this.f_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(this.f_stringBuffer, jr_str("Old Stats Cleared"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(this.f_stringBuffer, l_string);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pT_rV;
PROCEDURE (VAR this: GameStatisticsFactoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), GameStatisticsFactory__super_toString_0__h(this.jself)), jm_toString_0__h__cStringMaker(this.f_stringBuffer)));
    RETURN NIL;
END m_toString_0__p_rT;

