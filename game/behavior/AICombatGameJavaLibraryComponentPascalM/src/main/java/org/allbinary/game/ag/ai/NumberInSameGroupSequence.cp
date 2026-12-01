(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass NumberInSameGroupSequence extends Object*)
TYPE
  NumberInSameGroupSequence* = POINTER TO NumberInSameGroupSequenceDesc;
  NumberInSameGroupSequenceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_ZERO*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_ONE*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_TWO*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_THREE*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_FOUR*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_FIVE*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_SIX*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_SEVEN*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_EIGHT*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE_NINE*: Object;
    f_NUMBER_ON_SAME_TEAM_SEQUENCE*: JObjArray;
  END;
VAR
  NumberInSameGroupSequence__sinit: BOOLEAN;
PROCEDURE NumberInSameGroupSequence__clinit*();
BEGIN
    IF NumberInSameGroupSequence__sinit THEN RETURN END;
    NumberInSameGroupSequence__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberInSameGroupSequence__clinit;
PROCEDURE NumberInSameGroupSequence__initFields*(this: NumberInSameGroupSequence);
BEGIN
END NumberInSameGroupSequence__initFields;
PROCEDURE NumberInSameGroupSequence__s_getInstance_0__p*(): Object;
BEGIN
    NumberInSameGroupSequence__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NumberInSameGroupSequence__new_0__h();
    RETURN NIL;
END NumberInSameGroupSequence__s_getInstance_0__p;
PROCEDURE NumberInSameGroupSequence__init_0__p*(this: NumberInSameGroupSequence);
  VAR
    l_smallIntegerSingletonFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NumberInSameGroupSequence__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_ZERO := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 100);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_ONE := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 101);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_TWO := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 102);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_THREE := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 103);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_FOUR := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 104);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_FIVE := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 105);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_SIX := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 106);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_SEVEN := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 107);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_EIGHT := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 108);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_NINE := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, 109);
        IF jr_exc # NIL THEN RETURN END;
        this.f_NUMBER_ON_SAME_TEAM_SEQUENCE := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(9), 0, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_ZERO), 1, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_ONE), 2, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_THREE), 3, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_FOUR), 4, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_FIVE), 5, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_SIX), 6, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_SEVEN), 7, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_EIGHT), 8, this.f_NUMBER_ON_SAME_TEAM_SEQUENCE_NINE);
        IF jr_exc # NIL THEN RETURN END;
END NumberInSameGroupSequence__init_0__p;
PROCEDURE NumberInSameGroupSequence__new_0__p*(): Object;
  VAR this: NumberInSameGroupSequence;
BEGIN
    NumberInSameGroupSequence__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberInSameGroupSequence__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberInSameGroupSequence__new_0__p;

