#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PlayDelayConfig : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PlayDelayConfig", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $Low$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Low$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$Low$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Low$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $High$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$High$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$High$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$High$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $Max$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Max$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$Max$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Max$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $SpeedUpPerc$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SpeedUpPerc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$SpeedUpPerc$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SpeedUpPerc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Low() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Low", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Low(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Low", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_High() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_High", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_High(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_High", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Max() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Max", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Max(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Max", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_SpeedUpPerc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpeedUpPerc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SpeedUpPerc(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SpeedUpPerc", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Photon.Voice.AudioOutDelayControl/PlayDelayConfig */
		template <typename T = GlobalNamespace::PlayDelayConfig*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
