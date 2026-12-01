(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AnimationFactoryInitializationVisitor extends Object*)
TYPE
  AnimationFactoryInitializationVisitor* = POINTER TO AnimationFactoryInitializationVisitorDesc;
  AnimationFactoryInitializationVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_originalDx*: INTEGER;
    f_originalDy*: INTEGER;
  END;
VAR
  AnimationFactoryInitializationVisitor__sinit: BOOLEAN;
PROCEDURE AnimationFactoryInitializationVisitor__clinit*();
BEGIN
    IF AnimationFactoryInitializationVisitor__sinit THEN RETURN END;
    AnimationFactoryInitializationVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactoryInitializationVisitor__clinit;
PROCEDURE AnimationFactoryInitializationVisitor__initFields*(this: AnimationFactoryInitializationVisitor);
BEGIN
END AnimationFactoryInitializationVisitor__initFields;
PROCEDURE AnimationFactoryInitializationVisitor__init_0__p*(this: AnimationFactoryInitializationVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationFactoryInitializationVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactoryInitializationVisitor__init_0__p;
PROCEDURE AnimationFactoryInitializationVisitor__new_0__p*(): Object;
  VAR this: AnimationFactoryInitializationVisitor;
BEGIN
    AnimationFactoryInitializationVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationFactoryInitializationVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationFactoryInitializationVisitor__new_0__p;
PROCEDURE (VAR this: AnimationFactoryInitializationVisitorDesc) m_visit_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_visit_0__p_rV;
PROCEDURE (VAR this: AnimationFactoryInitializationVisitorDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_commonLabels: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DX_LABEL__cPositionStrings(PositionStrings__s_getInstance_0__h())), jr_d2f(this.f_dx));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DY_LABEL__cPositionStrings(PositionStrings__s_getInstance_0__h())), jr_d2f(this.f_dy));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_width);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

