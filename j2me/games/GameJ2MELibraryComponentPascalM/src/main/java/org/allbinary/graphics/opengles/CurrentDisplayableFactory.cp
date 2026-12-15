(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass CurrentDisplayableFactory extends Object*)
TYPE
  CurrentDisplayableFactory* = POINTER TO CurrentDisplayableFactoryDesc;
  CurrentDisplayableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_canvasStrings*: Object;
    f_stringUtil*: Object;
    f_SET_DISPLAYABLE*: Object;
    f_SET_RUNNABLE*: Object;
    f_CLEAR_RUNNABLE*: Object;
    f_SET_USED_RUNNABLE*: Object;
    f_RUNNABLE*: Object;
    f_RUNNABLE_WAS_ALREADY_IN_USE*: Object;
    f_DEFAULT_CHILD_NAME_LIST*: Object;
    f_displayable*: Object;
    f_openGlReadydisplayable*: Object;
    f_runnable*: Object;
    f_usedRunnable*: Object;
  END;
VAR
  CurrentDisplayableFactory__sinit: BOOLEAN;
  CurrentDisplayableFactory__sv_instance*: Object;
PROCEDURE CurrentDisplayableFactory__sget_instance*(): Object; BEGIN CurrentDisplayableFactory__clinit(); RETURN CurrentDisplayableFactory__sv_instance END CurrentDisplayableFactory__sget_instance;
PROCEDURE CurrentDisplayableFactory__sset_instance*(v: Object): Object; BEGIN CurrentDisplayableFactory__clinit(); CurrentDisplayableFactory__sv_instance := v; RETURN v END CurrentDisplayableFactory__sset_instance;
PROCEDURE CurrentDisplayableFactory__clinit*();
BEGIN
    IF CurrentDisplayableFactory__sinit THEN RETURN END;
    CurrentDisplayableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CurrentDisplayableFactory__sv_instance := CurrentDisplayableFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CurrentDisplayableFactory__clinit;
PROCEDURE CurrentDisplayableFactory__initFields*(this: CurrentDisplayableFactory);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvasStrings := CanvasStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_DISPLAYABLE := jr_str("setDisplayable");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_RUNNABLE := jr_str("setRunnable");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLEAR_RUNNABLE := jr_str("clearRunnable");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_USED_RUNNABLE := jr_str("setUsedRunnable");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RUNNABLE := jr_str("Runnable: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RUNNABLE_WAS_ALREADY_IN_USE := jr_str("Runnable was already in use: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEFAULT_CHILD_NAME_LIST := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayable := NullDisplayable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGlReadydisplayable := NullDisplayable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_runnable := NullWaitGameRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_usedRunnable := NullWaitGameRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CurrentDisplayableFactory__initFields;
PROCEDURE CurrentDisplayableFactory__s_getInstance_0__p*(): Object;
BEGIN
    CurrentDisplayableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CurrentDisplayableFactory__sget_instance();
    RETURN NIL;
END CurrentDisplayableFactory__s_getInstance_0__p;
PROCEDURE CurrentDisplayableFactory__init_0__p*(this: CurrentDisplayableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CurrentDisplayableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_DEFAULT_CHILD_NAME_LIST, jgetf_ABOUT__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_DEFAULT_CHILD_NAME_LIST, jgetf_OPTIONS__cCanvasStrings(this.f_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_DEFAULT_CHILD_NAME_LIST, GameInputMappingCanvas__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_DEFAULT_CHILD_NAME_LIST, GameInputMappingInstructionsCanvas__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_DEFAULT_CHILD_NAME_LIST, HighScoresCanvas__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
END CurrentDisplayableFactory__init_0__p;
PROCEDURE CurrentDisplayableFactory__new_0__p*(): Object;
  VAR this: CurrentDisplayableFactory;
BEGIN
    CurrentDisplayableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CurrentDisplayableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CurrentDisplayableFactory__new_0__p;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_setMyCanvas_1__pO_rV*(l_displayable_j1: Object), EXTENSIBLE;
BEGIN
        IF jisa_MyCanvas(this.f_displayable) THEN
            IF jm_hasChild_1__hO__cMyCanvas(l_displayable_j1, jcast_MyCanvas(this.f_displayable)) THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Child Displayable is already set for: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_displayable_j1))), this.jself, this.f_SET_DISPLAYABLE);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CurrentDisplayableFactory__u_setDisplayable_1__hO(this.jself, l_displayable_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_setMyCanvas_1__pO_rV;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_setDisplayable_1__pO_rV*(l_displayable: Object), EXTENSIBLE;
BEGIN
        this.f_displayable := l_displayable;
        CurrentDisplayableFactory__u_setOpenGlReadydisplayable_1__hO(this.jself, l_displayable);
        IF jr_exc # NIL THEN RETURN END;
END m_setDisplayable_1__pO_rV;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_setOpenGlReadydisplayable_1__pO_rV*(l_openGlReadydisplayable: Object), EXTENSIBLE;
BEGIN
        this.f_openGlReadydisplayable := l_openGlReadydisplayable;
        CurrentDisplayableFactory__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setOpenGlReadydisplayable_1__pO_rV;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_getOpenGlReadydisplayable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_openGlReadydisplayable;
    RETURN NIL;
END m_getOpenGlReadydisplayable_0__p_rO;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_setRunnable_1__pO_rV*(l_runnable: Object), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_runnable))), this.jself, this.f_SET_RUNNABLE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_runnable := l_runnable;
        IF (this.f_usedRunnable # this.f_runnable) THEN
            CurrentDisplayableFactory__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_RUNNABLE_WAS_ALREADY_IN_USE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_runnable))), this.jself, this.f_SET_RUNNABLE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setRunnable_1__pO_rV;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_clearRunnable_0__p_rV*(), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, NullRunnable__s_getInstance_0__h()))), this.jself, this.f_CLEAR_RUNNABLE);
        IF jr_exc # NIL THEN RETURN END;
        CurrentDisplayableFactory__u_setUsedRunnable_1__hO(this.jself, NullWaitGameRunnable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_clearRunnable_0__p_rV;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_features: Object;
    l_stringMaker: Object;
BEGIN
        IF TRUE THEN
            l_commonSeps := CommonSeps__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringMaker := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_openGlReadydisplayable));
            IF jr_exc # NIL THEN RETURN END;
            IF (SWTUtil__sget_isSWT() & (~jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())))) THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_SPACE__cCommonSeps(l_commonSeps)), SWTUtil__sget_SWT()), jgetf_SPACE__cCommonSeps(l_commonSeps)), this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, NullRunnable__s_getInstance_0__h()))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                CurrentDisplayableFactory__u_setUsedRunnable_1__hO(this.jself, NullWaitGameRunnable__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSIF J2MEUtil__s_isHTML_0__h() THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_SPACE__cCommonSeps(l_commonSeps)), jgetf_HTML__cGraphicsStrings(GraphicsStrings__s_getInstance_0__h())), jgetf_SPACE__cCommonSeps(l_commonSeps)), this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_runnable))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                CurrentDisplayableFactory__u_setUsedRunnable_1__hO(this.jself, this.f_runnable);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF ((jisa_DemoCanvas(this.f_openGlReadydisplayable) OR jisa_AllBinaryGameCanvas(this.f_openGlReadydisplayable)) OR jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()))) THEN
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_toString_0__h__cOpenGLFeature(jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()))), jgetf_SPACE__cCommonSeps(l_commonSeps)), this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_runnable))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                CurrentDisplayableFactory__u_setUsedRunnable_1__hO(this.jself, this.f_runnable);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, NullRunnable__s_getInstance_0__h()))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                CurrentDisplayableFactory__u_setUsedRunnable_1__hO(this.jself, NullWaitGameRunnable__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_0__p_rV;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_getDisplayable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_displayable;
    RETURN NIL;
END m_getDisplayable_0__p_rO;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_getUsedRunnable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_usedRunnable;
    RETURN NIL;
END m_getUsedRunnable_0__p_rO;
PROCEDURE (VAR this: CurrentDisplayableFactoryDesc) m_setUsedRunnable_1__pO_rV*(l_usedRunnable: Object), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_RUNNABLE), jm_toString_1__hO__cStringUtil(this.f_stringUtil, this.f_runnable)), jgetf_COLON_SEP__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_usedRunnable))), this.jself, this.f_SET_USED_RUNNABLE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_usedRunnable := l_usedRunnable;
END m_setUsedRunnable_1__pO_rV;

