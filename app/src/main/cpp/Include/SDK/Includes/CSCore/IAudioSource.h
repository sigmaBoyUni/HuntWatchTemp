#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class IAudioSource
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "IAudioSource", BNM::Image("PhotonVoice.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_CanSeek() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSeek", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: CSCore.WaveFormat */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WaveFormat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WaveFormat", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_Position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Position(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Position", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_Length() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
