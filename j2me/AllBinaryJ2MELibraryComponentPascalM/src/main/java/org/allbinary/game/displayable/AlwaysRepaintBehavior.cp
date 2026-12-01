(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable*)

(*jclass AlwaysRepaintBehavior extends RepaintBehavior*)
TYPE
  AlwaysRepaintBehavior* = POINTER TO AlwaysRepaintBehaviorDesc;
  AlwaysRepaintBehaviorDesc* = EXTENSIBLE RECORD (RepaintBehaviorDesc)
    f_NAME*: Object;
  END;
VAR
  AlwaysRepaintBehavior__sinit: BOOLEAN;
  AlwaysRepaintBehavior__sv_instanceC*: Object;
PROCEDURE AlwaysRepaintBehavior__sget_instanceC*(): Object; BEGIN AlwaysRepaintBehavior__clinit(); RETURN AlwaysRepaintBehavior__sv_instanceC END AlwaysRepaintBehavior__sget_instanceC;
PROCEDURE AlwaysRepaintBehavior__sset_instanceC*(v: Object): Object; BEGIN AlwaysRepaintBehavior__clinit(); AlwaysRepaintBehavior__sv_instanceC := v; RETURN v END AlwaysRepaintBehavior__sset_instanceC;
PROCEDURE AlwaysRepaintBehavior__clinit*();
BEGIN
    IF AlwaysRepaintBehavior__sinit THEN RETURN END;
    AlwaysRepaintBehavior__sinit := TRUE;
    RepaintBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AlwaysRepaintBehavior__sv_instanceC := AlwaysRepaintBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AlwaysRepaintBehavior__clinit;
PROCEDURE AlwaysRepaintBehavior__initFields*(this: AlwaysRepaintBehavior);
BEGIN
    this.f_NAME := jr_str("AlwaysRepaintBehavior");
    IF jr_exc # NIL THEN RETURN END;
END AlwaysRepaintBehavior__initFields;
PROCEDURE AlwaysRepaintBehavior__init_0__p*(this: AlwaysRepaintBehavior);
BEGIN
    RepaintBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AlwaysRepaintBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AlwaysRepaintBehavior__init_0__p;
PROCEDURE AlwaysRepaintBehavior__new_0__p*(): Object;
  VAR this: AlwaysRepaintBehavior;
BEGIN
    AlwaysRepaintBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AlwaysRepaintBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlwaysRepaintBehavior__new_0__p;
PROCEDURE AlwaysRepaintBehavior__s_getInstance_0__p*(): Object;
BEGIN
    AlwaysRepaintBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AlwaysRepaintBehavior__sget_instanceC();
    RETURN NIL;
END AlwaysRepaintBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: AlwaysRepaintBehaviorDesc) m_repaint_1__pO_rV*(l_canvas: Object), EXTENSIBLE;
  VAR
    l_features: Object;
    l_openGLFeatureFactory: Object;
    l_thread: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
            jm_process_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_thread := Thread__new_2__hOT(RepaintRunnable__new_1__hO(l_canvas), this.f_NAME);
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cThread(l_thread);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_repaint_1__pO_rV;
PROCEDURE (VAR this: AlwaysRepaintBehaviorDesc) m_onChangeRepaint_1__pO_rV*(l_canvas: Object), EXTENSIBLE;
BEGIN
END m_onChangeRepaint_1__pO_rV;

