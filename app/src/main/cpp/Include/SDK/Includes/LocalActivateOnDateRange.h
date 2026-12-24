#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LocalActivateOnDateRange : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LocalActivateOnDateRange", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activationYear() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationYear");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activationYear(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activationYear");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activationMonth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationMonth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activationMonth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activationMonth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activationDay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationDay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activationDay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activationDay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activationHour() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationHour");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activationHour(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activationHour");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activationMinute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationMinute");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activationMinute(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activationMinute");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activationSecond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activationSecond(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activationSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T deactivationYear() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationYear");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_deactivationYear(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deactivationYear");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T deactivationMonth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationMonth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_deactivationMonth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deactivationMonth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T deactivationDay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationDay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_deactivationDay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deactivationDay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T deactivationHour() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationHour");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_deactivationHour(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deactivationHour");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T deactivationMinute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationMinute");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_deactivationMinute(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deactivationMinute");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T deactivationSecond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_deactivationSecond(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deactivationSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T gameObjectsToActivate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameObjectsToActivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_gameObjectsToActivate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("gameObjectsToActivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isActive(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T activationTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activationTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		void set_activationTime(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activationTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T deactivationTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deactivationTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		void set_deactivationTime(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("deactivationTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T dbgTimeUntilActivation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dbgTimeUntilActivation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_dbgTimeUntilActivation(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("dbgTimeUntilActivation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T dbgTimeUntilDeactivation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dbgTimeUntilDeactivation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_dbgTimeUntilDeactivation(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("dbgTimeUntilDeactivation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitActiveTimes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitActiveTimes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
