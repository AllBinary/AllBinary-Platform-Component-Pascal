(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me*)

(*jclass GraphicsException extends Exception*)
TYPE
  GraphicsException* = POINTER TO GraphicsExceptionDesc;
  GraphicsExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
    f_logUtil*: Object;
    f_guiLog*: Object;
  END;
VAR
  GraphicsException__sinit: BOOLEAN;
PROCEDURE GraphicsException__clinit*();
BEGIN
    IF GraphicsException__sinit THEN RETURN END;
    GraphicsException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GraphicsException__clinit;
PROCEDURE GraphicsException__initFields*(this: GraphicsException);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_guiLog := GuiLog__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GraphicsException__initFields;
PROCEDURE GraphicsException__init_3__pTOT*(this: GraphicsException; l_msg: Object; l_obj: Object; l_method: Object);
  VAR
    l_e: Object;
    jres_N67677: Object;
    jexc_N67677: Object;
    jtbrk_N67677: BOOLEAN;
    jtcont_N67677: BOOLEAN;
  PROCEDURE jtry_N67677();
  BEGIN
            jm_showDialog_1__hT__cGuiLog(this.f_guiLog, l_msg);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTO__cLogUtil(this.f_logUtil, l_msg, l_obj, l_method, this);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67677;
BEGIN
        Exception__init_1__hT(this, l_msg);
        IF jr_exc # NIL THEN RETURN END;
        GraphicsException__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67677 := FALSE; jtcont_N67677 := FALSE; jres_N67677 := NIL;
        jtry_N67677(); jres_N67677 := jr_takeExc();
        IF jres_N67677 # NIL THEN
            jexc_N67677 := jr_excObj(jres_N67677);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67677) THEN
                l_e := jexc_N67677;
            ELSE
                jr_throw(jres_N67677);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END GraphicsException__init_3__pTOT;
PROCEDURE GraphicsException__new_3__pTOT*(l_msg: Object; l_obj: Object; l_method: Object): Object;
  VAR this: GraphicsException;
BEGIN
    GraphicsException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicsException__init_3__pTOT(this, l_msg, l_obj, l_method);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicsException__new_3__pTOT;
PROCEDURE GraphicsException__init_3__pTTT*(this: GraphicsException; l_msg: Object; l_className: Object; l_method: Object);
  VAR
    l_e: Object;
    jres_N67894: Object;
    jexc_N67894: Object;
    jtbrk_N67894: BOOLEAN;
    jtcont_N67894: BOOLEAN;
  PROCEDURE jtry_N67894();
  BEGIN
            jm_showDialog_1__hT__cGuiLog(this.f_guiLog, l_msg);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTTTO__cLogUtil(this.f_logUtil, l_msg, l_className, l_method, this);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67894;
BEGIN
        Exception__init_1__hT(this, l_msg);
        IF jr_exc # NIL THEN RETURN END;
        GraphicsException__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67894 := FALSE; jtcont_N67894 := FALSE; jres_N67894 := NIL;
        jtry_N67894(); jres_N67894 := jr_takeExc();
        IF jres_N67894 # NIL THEN
            jexc_N67894 := jr_excObj(jres_N67894);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67894) THEN
                l_e := jexc_N67894;
            ELSE
                jr_throw(jres_N67894);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END GraphicsException__init_3__pTTT;
PROCEDURE GraphicsException__new_3__pTTT*(l_msg: Object; l_className: Object; l_method: Object): Object;
  VAR this: GraphicsException;
BEGIN
    GraphicsException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicsException__init_3__pTTT(this, l_msg, l_className, l_method);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicsException__new_3__pTTT;

