(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.weapon*)

(*jclass DamageWeaponLayer extends WeaponLayer*)
TYPE
  DamageWeaponLayer* = POINTER TO DamageWeaponLayerDesc;
  DamageWeaponLayerDesc* = EXTENSIBLE RECORD (WeaponLayerDesc)
  END;
VAR
  DamageWeaponLayer__sinit: BOOLEAN;
PROCEDURE DamageWeaponLayer__clinit*();
BEGIN
    IF DamageWeaponLayer__sinit THEN RETURN END;
    DamageWeaponLayer__sinit := TRUE;
    WeaponLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DamageWeaponLayer__clinit;
PROCEDURE DamageWeaponLayer__initFields*(this: DamageWeaponLayer);
BEGIN
END DamageWeaponLayer__initFields;
PROCEDURE DamageWeaponLayer__init_11__pTOOOOOOTIII*(this: DamageWeaponLayer; l_name: Object; l_remoteInfo: Object; l_movement: Object; l_animationInterface: Object; l_destroyedAnimationInterface: Object; l_rectangle: Object; l_viewPosition: Object; l_username: Object; l_actorSessionId: INTEGER; l_id: INTEGER; l_multiPlayerType: INTEGER);
BEGIN
        WeaponLayer__init_8__hTOIOOOOO(this, l_name, l_remoteInfo, l_multiPlayerType, l_movement, l_animationInterface, l_destroyedAnimationInterface, l_rectangle, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        DamageWeaponLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        DamageWeaponLayer__u_setCollidableInferface_1__hO(this, CollidableDamageWeaponBehavior__new_1__hZ(TRUE));
        IF jr_exc # NIL THEN RETURN END;
END DamageWeaponLayer__init_11__pTOOOOOOTIII;
PROCEDURE DamageWeaponLayer__new_11__pTOOOOOOTIII*(l_name: Object; l_remoteInfo: Object; l_movement: Object; l_animationInterface: Object; l_destroyedAnimationInterface: Object; l_rectangle: Object; l_viewPosition: Object; l_username: Object; l_actorSessionId: INTEGER; l_id: INTEGER; l_multiPlayerType: INTEGER): Object;
  VAR this: DamageWeaponLayer;
BEGIN
    DamageWeaponLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DamageWeaponLayer__init_11__pTOOOOOOTIII(this, l_name, l_remoteInfo, l_movement, l_animationInterface, l_destroyedAnimationInterface, l_rectangle, l_viewPosition, l_username, l_actorSessionId, l_id, l_multiPlayerType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DamageWeaponLayer__new_11__pTOOOOOOTIII;

