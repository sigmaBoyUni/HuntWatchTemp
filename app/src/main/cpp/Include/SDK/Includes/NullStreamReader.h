#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NullStreamReader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NullStreamReader", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BaseStream() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseStream", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentEncoding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentEncoding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Peek() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReadToEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ReadBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
