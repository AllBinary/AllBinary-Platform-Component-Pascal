(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass CustomGameMenuUtil extends Object*)
TYPE
  CustomGameMenuUtil* = POINTER TO CustomGameMenuUtilDesc;
  CustomGameMenuUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomGameMenuUtil__sinit: BOOLEAN;
PROCEDURE CustomGameMenuUtil__clinit*();
BEGIN
    IF CustomGameMenuUtil__sinit THEN RETURN END;
    CustomGameMenuUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomGameMenuUtil__clinit;
PROCEDURE CustomGameMenuUtil__initFields*(this: CustomGameMenuUtil);
BEGIN
END CustomGameMenuUtil__initFields;
PROCEDURE CustomGameMenuUtil__init_0__p*(this: CustomGameMenuUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomGameMenuUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomGameMenuUtil__init_0__p;
PROCEDURE CustomGameMenuUtil__new_0__p*(): Object;
  VAR this: CustomGameMenuUtil;
BEGIN
    CustomGameMenuUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomGameMenuUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomGameMenuUtil__new_0__p;
PROCEDURE CustomGameMenuUtil__s_add_1__pO*(l_canvas: Object);
  VAR
    l_gameCommandsFactory: Object;
BEGIN
    CustomGameMenuUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF AppletUtil__s_isAppletLoader_1__hO(l_canvas) THEN
        ELSIF J2MEUtil__s_isHTML_0__h() THEN
        ELSE
            jm_addCommand_1__hO__cMyCanvas(l_canvas, jgetf_EXIT_COMMAND__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CustomGameMenuUtil__s_add_1__pO;

