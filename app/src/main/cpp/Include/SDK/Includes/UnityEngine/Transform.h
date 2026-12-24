#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Transform : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Transform", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_localPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localPosition(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_eulerAngles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eulerAngles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_eulerAngles(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eulerAngles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_localEulerAngles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localEulerAngles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localEulerAngles(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localEulerAngles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_right() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_right", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_up() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_up", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_up(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_up", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_forward() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forward", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_forward(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forward", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_rotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation(BNM::Structures::Unity::Quaternion $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_localRotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localRotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localRotation(BNM::Structures::Unity::Quaternion $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localRotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_localScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localScale(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = UnityEngine::Transform*> T get_parent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_parent(UnityEngine::Transform* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_parent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = UnityEngine::Transform*> T get_parentInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parentInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_parentInternal(UnityEngine::Transform* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_parentInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = UnityEngine::Transform*> T GetParent() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::GetParent");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetParent(UnityEngine::Transform* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetParent_1(UnityEngine::Transform* parent, bool worldPositionStays) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, UnityEngine::Transform*, bool))BNM::GetExternMethod("UnityEngine::Transform::SetParent");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, parent, worldPositionStays);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldToLocalMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldToLocalMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_localToWorldMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localToWorldMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPositionAndRotation(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPositionAndRotation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, rotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLocalPositionAndRotation(BNM::Structures::Unity::Vector3 localPosition, BNM::Structures::Unity::Quaternion localRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocalPositionAndRotation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPosition, localRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPositionAndRotation(BNM::IL2CPP::Il2CppObject** position, BNM::IL2CPP::Il2CppObject** rotation) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::GetPositionAndRotation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, rotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetLocalPositionAndRotation(BNM::IL2CPP::Il2CppObject** localPosition, BNM::IL2CPP::Il2CppObject** localRotation) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::GetLocalPositionAndRotation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, localPosition, localRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Translate(BNM::Structures::Unity::Vector3 translation, int relativeTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Translate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](translation, relativeTo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rotate(BNM::Structures::Unity::Vector3 eulers, int relativeTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rotate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eulers, relativeTo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rotate_1(BNM::Structures::Unity::Vector3 eulers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rotate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eulers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rotate_2(float xAngle, float yAngle, float zAngle, int relativeTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rotate", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xAngle, yAngle, zAngle, relativeTo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rotate_3(float xAngle, float yAngle, float zAngle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rotate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xAngle, yAngle, zAngle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RotateAroundInternal(BNM::Structures::Unity::Vector3 axis, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAroundInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rotate_4(BNM::Structures::Unity::Vector3 axis, float angle, int relativeTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rotate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, angle, relativeTo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rotate_5(BNM::Structures::Unity::Vector3 axis, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rotate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RotateAround(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 axis, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAround", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, axis, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LookAt(UnityEngine::Transform* target, BNM::Structures::Unity::Vector3 worldUp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookAt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, worldUp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LookAt_1(UnityEngine::Transform* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LookAt_2(BNM::Structures::Unity::Vector3 worldPosition, BNM::Structures::Unity::Vector3 worldUp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookAt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPosition, worldUp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LookAt_3(BNM::Structures::Unity::Vector3 worldPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_LookAt(BNM::Structures::Unity::Vector3 worldPosition, BNM::Structures::Unity::Vector3 worldUp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_LookAt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPosition, worldUp);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T TransformDirection(BNM::Structures::Unity::Vector3 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T InverseTransformDirection(BNM::Structures::Unity::Vector3 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T TransformVector(BNM::Structures::Unity::Vector3 vector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformVector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vector);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T InverseTransformVector(BNM::Structures::Unity::Vector3 vector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformVector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vector);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T TransformPoint(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T TransformPoint_1(float x, float y, float z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPoint", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T InverseTransformPoint(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_childCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::get_childCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAsFirstSibling() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::SetAsFirstSibling");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAsLastSibling() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::SetAsLastSibling");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = UnityEngine::Transform*> static T FindRelativeTransformWithPath(UnityEngine::Transform* transform, BNM::Structures::Mono::String* path, bool isActiveOnly) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Transform*, BNM::Structures::Mono::String*, bool))BNM::GetExternMethod("UnityEngine::Transform::FindRelativeTransformWithPath");
			return (T)__bnm__method__(transform, path, isActiveOnly);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = UnityEngine::Transform*> T Find(BNM::Structures::Mono::String* n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_lossyScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lossyScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsChildOf(UnityEngine::Transform* parent) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, UnityEngine::Transform*))BNM::GetExternMethod("UnityEngine::Transform::IsChildOf");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, parent);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasChanged() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::get_hasChanged");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_hasChanged(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Transform::set_hasChanged");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = UnityEngine::Transform*> T GetChild(int index) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Transform::GetChild");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_position_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_position_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::set_position_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_localPosition_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_localPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localPosition_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::set_localPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_rotation_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_rotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::set_rotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_localRotation_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_localRotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localRotation_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::set_localRotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_localScale_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_localScale_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localScale_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::set_localScale_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_worldToLocalMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_worldToLocalMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_localToWorldMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_localToWorldMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPositionAndRotation_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* rotation) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::SetPositionAndRotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, rotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLocalPositionAndRotation_Injected(BNM::IL2CPP::Il2CppObject* localPosition, BNM::IL2CPP::Il2CppObject* localRotation) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::SetLocalPositionAndRotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, localPosition, localRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RotateAroundInternal_Injected(BNM::IL2CPP::Il2CppObject* axis, float angle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Transform::RotateAroundInternal_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, axis, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_LookAt_Injected(BNM::IL2CPP::Il2CppObject* worldPosition, BNM::IL2CPP::Il2CppObject* worldUp) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Transform::Internal_LookAt_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, worldPosition, worldUp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransformDirection_Injected(BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::TransformDirection_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, direction, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InverseTransformDirection_Injected(BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::InverseTransformDirection_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, direction, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransformVector_Injected(BNM::IL2CPP::Il2CppObject* vector, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::TransformVector_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, vector, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InverseTransformVector_Injected(BNM::IL2CPP::Il2CppObject* vector, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::InverseTransformVector_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, vector, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransformPoint_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::TransformPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InverseTransformPoint_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::InverseTransformPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_lossyScale_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Transform::get_lossyScale_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
