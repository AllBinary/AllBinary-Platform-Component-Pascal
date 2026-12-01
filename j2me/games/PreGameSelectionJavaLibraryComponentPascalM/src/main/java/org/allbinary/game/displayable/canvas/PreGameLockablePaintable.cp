(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass PreGameLockablePaintable extends LockablePaintable*)
TYPE
  PreGameLockablePaintable* = POINTER TO PreGameLockablePaintableDesc;
  PreGameLockablePaintableDesc* = EXTENSIBLE RECORD (LockablePaintableDesc)
    f_halfWidth*: INTEGER;
    f_paintableForm*: Object;
  END;
VAR
  PreGameLockablePaintable__sinit: BOOLEAN;
PROCEDURE PreGameLockablePaintable__clinit*();
BEGIN
    IF PreGameLockablePaintable__sinit THEN RETURN END;
    PreGameLockablePaintable__sinit := TRUE;
    LockablePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameLockablePaintable__clinit;
PROCEDURE PreGameLockablePaintable__initFields*(this: PreGameLockablePaintable);
BEGIN
END PreGameLockablePaintable__initFields;
PROCEDURE PreGameLockablePaintable__init_2__pOI*(this: PreGameLockablePaintable; l_paintableForm: Object; l_lockedIndex: INTEGER);
BEGIN
        LockablePaintable__init_1__hI(this, l_lockedIndex);
        IF jr_exc # NIL THEN RETURN END;
        PreGameLockablePaintable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintableForm := l_paintableForm;
        this.f_halfWidth := jr_idiv(jm_getWidth_0__h__cImage(jm_getWithKey_1__hT__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), jgetf_LOCKED_DEMO_GAME_FEATURE_RESOURCE__cLockedResources(LockedResources__s_getInstance_0__h()))), 2);
        IF jr_exc # NIL THEN RETURN END;
END PreGameLockablePaintable__init_2__pOI;
PROCEDURE PreGameLockablePaintable__new_2__pOI*(l_paintableForm: Object; l_lockedIndex: INTEGER): Object;
  VAR this: PreGameLockablePaintable;
BEGIN
    PreGameLockablePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameLockablePaintable__init_2__pOI(this, l_paintableForm, l_lockedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameLockablePaintable__new_2__pOI;
PROCEDURE (VAR this: PreGameLockablePaintableDesc) m_paint_4__pOIII_rV*(l_graphics: Object; l_currentIndex: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        IF (jm_isLocked_0__h__cLockedUtil(LockedUtil__s_getInstance_0__h()) & (jm_getSelectedIndex_0__h__cScrollCurrentSelectionForm(PreGameLockablePaintable__u_getPaintableForm_0__h(this.jself)) >= PreGameLockablePaintable__u_getLockedIndex_0__h(this.jself))) THEN
            jm_paintXY_3__hOII__cAnimation(PreGameLockablePaintable__u_getAnimation_0__h(this.jself), l_graphics, (jm_getDx_0__h__cScrollCurrentSelectionForm(PreGameLockablePaintable__u_getPaintableForm_0__h(this.jself)) - this.f_halfWidth), (jm_getDy_0__h__cScrollCurrentSelectionForm(PreGameLockablePaintable__u_getPaintableForm_0__h(this.jself)) + 34));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_4__pOIII_rV;
PROCEDURE (VAR this: PreGameLockablePaintableDesc) m_getPaintableForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_paintableForm;
    RETURN NIL;
END m_getPaintableForm_0__p_rO;

