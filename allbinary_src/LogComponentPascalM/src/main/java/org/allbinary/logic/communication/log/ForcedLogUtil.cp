(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass ForcedLogUtil extends Object*)
TYPE
  ForcedLogUtil* = POINTER TO ForcedLogUtilDesc;
  ForcedLogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ForcedLogUtil__sinit: BOOLEAN;
PROCEDURE ForcedLogUtil__clinit*();
BEGIN
    IF ForcedLogUtil__sinit THEN RETURN END;
    ForcedLogUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ForcedLogUtil__clinit;
PROCEDURE ForcedLogUtil__initFields*(this: ForcedLogUtil);
BEGIN
END ForcedLogUtil__initFields;
PROCEDURE ForcedLogUtil__init_0__p*(this: ForcedLogUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ForcedLogUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ForcedLogUtil__init_0__p;
PROCEDURE ForcedLogUtil__new_0__p*(): Object;
  VAR this: ForcedLogUtil;
BEGIN
    ForcedLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ForcedLogUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ForcedLogUtil__new_0__p;
PROCEDURE ForcedLogUtil__s_log_2__pTO*(l_message: Object; l_anyType: Object);
  VAR
    l_e: Object;
    jres_N66715: Object;
    jexc_N66715: Object;
    jtbrk_N66715: BOOLEAN;
    jtcont_N66715: BOOLEAN;
  PROCEDURE jtry_N66715();
  BEGIN
            jr_throw(Exception__new_1__hT(l_message));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N66715;
BEGIN
    ForcedLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N66715 := FALSE; jtcont_N66715 := FALSE; jres_N66715 := NIL;
        jtry_N66715(); jres_N66715 := jr_takeExc();
        IF jres_N66715 # NIL THEN
            jexc_N66715 := jr_excObj(jres_N66715);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N66715) THEN
                l_e := jexc_N66715;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(CommonStrings__s_getInstance_0__h()), l_anyType, jr_str("log"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N66715);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ForcedLogUtil__s_log_2__pTO;

