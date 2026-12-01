(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass LockablePaintable extends ItemPaintable*)
TYPE
  LockablePaintable* = POINTER TO LockablePaintableDesc;
  LockablePaintableDesc* = EXTENSIBLE RECORD (ItemPaintableDesc)
    f_animation*: Object;
    f_lockedIndex*: INTEGER;
  END;
VAR
  LockablePaintable__sinit: BOOLEAN;
PROCEDURE LockablePaintable__clinit*();
BEGIN
    IF LockablePaintable__sinit THEN RETURN END;
    LockablePaintable__sinit := TRUE;
    ItemPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LockablePaintable__clinit;
PROCEDURE LockablePaintable__initFields*(this: LockablePaintable);
BEGIN
    this.f_animation := jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_LOCKED_DEMO_GAME_FEATURE_RESOURCE__cLockedResources(LockedResources__s_getInstance_0__h())), 0);
    IF jr_exc # NIL THEN RETURN END;
END LockablePaintable__initFields;
PROCEDURE LockablePaintable__init_1__pI*(this: LockablePaintable; l_lockedIndex: INTEGER);
BEGIN
    ItemPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LockablePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_lockedIndex := l_lockedIndex;
END LockablePaintable__init_1__pI;
PROCEDURE LockablePaintable__new_1__pI*(l_lockedIndex: INTEGER): Object;
  VAR this: LockablePaintable;
BEGIN
    LockablePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LockablePaintable__init_1__pI(this, l_lockedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LockablePaintable__new_1__pI;
PROCEDURE (VAR this: LockablePaintableDesc) m_paint_4__pOIII_rV*(l_graphics: Object; l_currentIndex: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        IF (jm_isLocked_0__h__cLockedUtil(LockedUtil__s_getInstance_0__h()) & (l_currentIndex >= LockablePaintable__u_getLockedIndex_0__h(this.jself))) THEN
            jm_paintXY_3__hOII__cAnimation(LockablePaintable__u_getAnimation_0__h(this.jself), l_graphics, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_4__pOIII_rV;
PROCEDURE (VAR this: LockablePaintableDesc) m_getLockedIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lockedIndex;
    RETURN 0;
END m_getLockedIndex_0__p_rI;
PROCEDURE (VAR this: LockablePaintableDesc) m_getAnimation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animation;
    RETURN NIL;
END m_getAnimation_0__p_rO;

