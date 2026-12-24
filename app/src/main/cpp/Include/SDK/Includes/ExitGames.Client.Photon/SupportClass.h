#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class SupportClass : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "SupportClass", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Threading.Thread> */
				template <typename T = void* /*GENERICTYPE*/> static T threadList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Threading.Thread> */
				static void set_threadList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("threadList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ThreadListLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThreadListLock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_ThreadListLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ThreadListLock");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.SupportClass/IntegerMillisecondsDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T IntegerMilliseconds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IntegerMilliseconds");
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.SupportClass/IntegerMillisecondsDelegate */
				static void set_IntegerMilliseconds(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IntegerMilliseconds");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T crcLookupTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crcLookupTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_crcLookupTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crcLookupTable");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T GetMethods(BNM::MonoType* type, BNM::MonoType* attribute) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethods", 2);
					return __bnm__method__(type, attribute);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTickCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTickCount", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T StartBackgroundCalls(void* /*GENERICTYPE*/ myThread, int millisecondsInterval, BNM::Structures::Mono::String* taskName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartBackgroundCalls", 3);
					return __bnm__method__(myThread, millisecondsInterval, taskName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T StopBackgroundCalls(BNM::Types::byte id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopBackgroundCalls", 1);
					return __bnm__method__(id);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T StopAllBackgroundCalls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAllBackgroundCalls", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteStackTrace(BNM::IL2CPP::Il2CppObject* throwable, BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStackTrace", 2);
					return __bnm__method__(throwable, stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteStackTrace_1(BNM::IL2CPP::Il2CppObject* throwable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStackTrace", 1);
					return __bnm__method__(throwable);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T DictionaryToString(BNM::IL2CPP::Il2CppObject* dictionary, bool includeTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DictionaryToString", 2);
					return __bnm__method__(dictionary, includeTypes);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T DictionaryToString_1(void* /*GENERICTYPE*/ dictionary, bool includeTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DictionaryToString", 2);
					return __bnm__method__(dictionary, includeTypes);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T HashtableToString(BNM::IL2CPP::Il2CppObject* hash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashtableToString", 1);
					return __bnm__method__(hash);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ByteArrayToString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteArrayToString", 1);
					return __bnm__method__(list);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InitializeTable(BNM::Types::uint polynomial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTable", 1);
					return __bnm__method__(polynomial);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CalculateCrc(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateCrc", 2);
					return __bnm__method__(buffer, length);
				}
				
			};
		}
	}
}
