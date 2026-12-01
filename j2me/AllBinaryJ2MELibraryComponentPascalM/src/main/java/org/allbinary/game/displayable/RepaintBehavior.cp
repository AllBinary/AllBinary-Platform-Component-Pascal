(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable*)

(*jclass RepaintBehavior extends Object*)
TYPE
  RepaintBehavior* = POINTER TO RepaintBehaviorDesc;
  RepaintBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_NAME*: Object;
  END;
VAR
  RepaintBehavior__sinit: BOOLEAN;
  RepaintBehavior__sv_instance*: Object;
PROCEDURE RepaintBehavior__sget_instance*(): Object; BEGIN RepaintBehavior__clinit(); RETURN RepaintBehavior__sv_instance END RepaintBehavior__sget_instance;
PROCEDURE RepaintBehavior__sset_instance*(v: Object): Object; BEGIN RepaintBehavior__clinit(); RepaintBehavior__sv_instance := v; RETURN v END RepaintBehavior__sset_instance;
PROCEDURE RepaintBehavior__clinit*();
BEGIN
    IF RepaintBehavior__sinit THEN RETURN END;
    RepaintBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RepaintBehavior__sv_instance := RepaintBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RepaintBehavior__clinit;
PROCEDURE RepaintBehavior__initFields*(this: RepaintBehavior);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("RepaintBehavior");
    IF jr_exc # NIL THEN RETURN END;
END RepaintBehavior__initFields;
PROCEDURE RepaintBehavior__init_0__p*(this: RepaintBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RepaintBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RepaintBehavior__init_0__p;
PROCEDURE RepaintBehavior__new_0__p*(): Object;
  VAR this: RepaintBehavior;
BEGIN
    RepaintBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RepaintBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RepaintBehavior__new_0__p;
PROCEDURE RepaintBehavior__s_getInstance_0__p*(): Object;
BEGIN
    RepaintBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RepaintBehavior__sget_instance();
    RETURN NIL;
END RepaintBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: RepaintBehaviorDesc) m_repaint_1__pO_rV*(l_canvas: Object), EXTENSIBLE;
BEGIN
END m_repaint_1__pO_rV;
PROCEDURE (VAR this: RepaintBehaviorDesc) m_onChangeRepaint_1__pO_rV*(l_canvas: Object), EXTENSIBLE;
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
END m_onChangeRepaint_1__pO_rV;

