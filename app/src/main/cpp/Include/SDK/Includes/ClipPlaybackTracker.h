#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ClipPlaybackTracker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ClipPlaybackTracker", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $ReadCount$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReadCount$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$ReadCount$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ReadCount$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHapticsClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Clip$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Clip$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHapticsClip */
		void set_$Clip$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Clip$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ReadCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ReadCount(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReadCount", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRHapticsClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Clip() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Clip", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Clip(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Clip", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
